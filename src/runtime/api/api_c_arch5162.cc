/**
 * Copyright (c) 2026 Huawei Technologies Co., Ltd.
 * This program is free software, you can redistribute it and/or modify it under the terms and conditions of
 * CANN Open Software License Agreement Version 2.0 (the "License").
 * Please refer to the License for details. You may not use this file except in compliance with the License.
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND, EITHER EXPRESS OR IMPLIED,
 * INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT, MERCHANTABILITY OR FITNESS FOR A PARTICULAR PURPOSE.
 * See LICENSE in the root of the software repository for the full text of the License.
 */
#include "api.hpp"
#include "api_c.h"
#include "api_global_err.h"
#include "enum_desc.hpp"
#include "inner.hpp"
#include "rt_external_stars.h"

using namespace cce::runtime;

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus
VISIBILITY_DEFAULT
rtError_t rtGeneralCtrl(uintptr_t* ctrl, uint32_t num, uint32_t type)
{
    if (type != RT_GNL_CTRL_TYPE_MEMCPY_ASYNC_CFG) {
        RT_LOG(
            RT_LOG_ERROR, "Unsupported control type=%s, supported type=%s.", GeneralCtrlValueToString(type).c_str(),
            GeneralCtrlValueToString(RT_GNL_CTRL_TYPE_MEMCPY_ASYNC_CFG).c_str());
        return ACL_ERROR_RT_FEATURE_NOT_SUPPORT;
    }
    return rtGeneralCtrlInner(ctrl, num, type);
}

VISIBILITY_DEFAULT
rtError_t rtGetDevice(int32_t* devId)
{
    PARAM_NULL_RETURN_ERROR_WITH_EXT_ERRCODE(devId, RT_ERROR_INVALID_VALUE);
    *devId = 0;
    return ACL_RT_SUCCESS;
}

#ifdef __cplusplus
}
#endif // __cplusplus
