/*
 * Direct3DShaderValidatorCreate9_native at 100d1d30
 * undefined Direct3DShaderValidatorCreate9_native(void)
 * Address ranges: 100d1d30-100d1dff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 Direct3DShaderValidatorCreate9_native(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *extraout_w11;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  if ((DAT_10176b44 == 0) &&
     (DAT_10176b44 = FUN_100d00d0(s_Direct3DShaderValidatorCreate9_10163e18), DAT_10176b44 == 0)) {
    FUN_1003aee8();
    puVar1 = (undefined4 *)FUN_10132630(0x14);
    uVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar1 + 1) = 0;
      puVar1[3] = puVar1;
      *puVar1 = &PTR_FUN_10160b8c;
      *(undefined1 *)(puVar1 + 4) = 0;
      iVar2 = FUN_100e7c10(puVar1,&DAT_10164248,local_20);
      uVar3 = local_20[0];
      if (iVar2 < 0) {
        *puVar1 = &PTR_FUN_10160b8c;
        FUN_101326d0(puVar1,0x14);
        uVar3 = local_20[0];
      }
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar3 = (*extraout_w11)();
  }
  return uVar3;
}

