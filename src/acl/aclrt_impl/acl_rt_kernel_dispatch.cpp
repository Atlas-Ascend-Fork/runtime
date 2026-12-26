/**
 * Copyright (c) 2026 Huawei Technologies Co., Ltd.
 * This program is free software, you can redistribute it and/or modify it under the terms and conditions of
 * CANN Open Software License Agreement Version 2.0 (the "License").
 * Please refer to the License for details. You may not use this file except in compliance with the License.
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND, EITHER EXPRESS OR IMPLIED,
 * INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT, MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE.
 * See LICENSE in the root of the software repository for the full text of the License.
 */

#include "acl_rt_kernel_dispatch.h"
#include "acl/acl_api.hpp"
#include "api.hpp"
#include "api_c.h"

namespace cce::runtime {
aclError AclGetThreadLastTaskId(uint32_t* const taskId)
{
    AclApi* const apiInstance = AclApi::Instance();
    NULL_RETURN_ERROR_WITH_EXT_ERRCODE(apiInstance);
    const rtError_t ret = apiInstance->GetThreadLastTaskId(taskId);
    if (unlikely(ret != RT_ERROR_NONE)) {
        const std::string errorStr = RT_GET_ERRDESC(ret);
        RT_LOG(RT_LOG_ERROR, "%s", errorStr.c_str());
        ErrorMessageUtils::FuncErrorReason(ret, "aclrtGetThreadLastTaskId");
        RT_LOG_FLUSH();
        return GetRtExtErrCodeAndSetGlobalErr(ret);
    }
    return ACL_SUCCESS;
}
} // namespace cce::runtime
