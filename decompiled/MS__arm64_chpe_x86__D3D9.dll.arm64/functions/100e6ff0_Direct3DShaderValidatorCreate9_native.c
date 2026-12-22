/*
 * Direct3DShaderValidatorCreate9_native at 100e6ff0
 * undefined Direct3DShaderValidatorCreate9_native(void)
 * Address ranges: 100e6ff0-100e70f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Direct3DShaderValidatorCreate9_native(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *extraout_w11;
  undefined4 local_30 [4];
  
  local_30[0] = 0;
  if ((DAT_1019ac44 == 0) &&
     (DAT_1019ac44 = FUN_100e4758(s_Direct3DShaderValidatorCreate9_10187e38), DAT_1019ac44 == 0)) {
    if (DAT_10195ae4 == '\0') {
      FUN_10156270(_DAT_10196370 & 0xffffffff);
      _DAT_10196370 = 0;
      DAT_10196378 = 0;
      FUN_10156270(0);
      DAT_10195ae4 = '\x01';
    }
    puVar1 = (undefined4 *)FUN_10156160(0x14);
    uVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar1 + 1) = 0;
      puVar1[3] = puVar1;
      *puVar1 = &PTR_FUN_10184bd0;
      *(undefined1 *)(puVar1 + 4) = 0;
      iVar2 = FUN_10101f10(puVar1,&DAT_10188268,local_30);
      uVar3 = local_30[0];
      if (iVar2 < 0) {
        *puVar1 = &PTR_FUN_10184bd0;
        FUN_10156200(puVar1,0x14);
        uVar3 = local_30[0];
      }
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar3 = (*extraout_w11)();
  }
  return uVar3;
}

