/*
 * ValidateVertexShader_native at 100c2a10
 * undefined ValidateVertexShader_native(void)
 * Address ranges: 100c2a10-100c2b0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
ValidateVertexShader_native
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_w11;
  
  if ((DAT_1015d0e0 == 0) &&
     (DAT_1015d0e0 = FUN_100c12d0(s_ValidateVertexShader_1014c0f0), DAT_1015d0e0 == 0)) {
    cVar2 = FUN_10021740(param_1);
    uVar4 = 0;
    if (cVar2 == '\0') {
      uVar4 = 0x80004005;
    }
    pcVar1 = s_dgVoodoo_Vertex_Shader_validatio_1014c108;
    if (cVar2 != '\0' || param_4 == 0) {
      pcVar1 = &DAT_1014a20c;
    }
    if (param_5 != (int *)0x0) {
      iVar3 = FUN_1011e5b0(pcVar1);
      iVar3 = (*(code *)PTR_FUN_101540d0)(0,iVar3 + 4);
      *param_5 = iVar3;
      if (iVar3 != 0) {
        FUN_1011e580(iVar3,pcVar1);
      }
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar4 = (*extraout_w11)(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar4;
}

