/*
 * ValidatePixelShader_native at 100c2900
 * undefined ValidatePixelShader_native(void)
 * Address ranges: 100c2900-100c2a03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
ValidatePixelShader_native(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_w11;
  undefined1 auStack_160 [8];
  undefined1 auStack_158 [296];
  
  if ((DAT_1015d0d4 == 0) &&
     (DAT_1015d0d4 = FUN_100c12d0(s_ValidatePixelShader_1014c0a8), DAT_1015d0d4 == 0)) {
    cVar2 = FUN_1001faf0(param_1,auStack_158,auStack_160);
    uVar4 = 0;
    if (cVar2 == '\0') {
      uVar4 = 0x80004005;
    }
    pcVar1 = s_dgVoodoo_Pixel_Shader_validation_1014c0c0;
    if (cVar2 != '\0' || param_3 == 0) {
      pcVar1 = &DAT_1014a20c;
    }
    if (param_4 != (int *)0x0) {
      iVar3 = FUN_1011e5b0(pcVar1);
      iVar3 = (*(code *)PTR_FUN_101540d0)(0,iVar3 + 4);
      *param_4 = iVar3;
      if (iVar3 != 0) {
        FUN_1011e580(iVar3,pcVar1);
      }
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar4 = (*extraout_w11)(param_1,param_2,param_3,param_4);
  }
  return uVar4;
}

