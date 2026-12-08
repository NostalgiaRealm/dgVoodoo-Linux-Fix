/*
 * Direct3DCreate9_native at 100d19e0
 * undefined Direct3DCreate9_native(void)
 * Address ranges: 100d19e0-100d1b57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Direct3DCreate9_native(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  code *extraout_w11;
  undefined4 local_30;
  undefined1 auStack_2c [12];
  
  local_30 = 0;
  uVar3 = 0;
  if ((DAT_10176b34 == 0) &&
     (DAT_10176b34 = FUN_100d00d0(s_Direct3DCreate9_10163de0), DAT_10176b34 == 0)) {
    if ((param_1 & 0x7fffffff) - 0x1f < 2) {
      FUN_1003aee8();
      FUN_10158000(auStack_2c);
      uVar4 = FUN_1003a1d8();
      if ((uVar4 & 1) != 0) {
        iVar1 = FUN_1012e628();
        if (iVar1 != 0) {
          _DAT_101711e8 = *(undefined8 *)(iVar1 + 0xa4);
          DAT_101711e0 = *(undefined8 *)(iVar1 + 0x9c);
          DAT_101711f0 = *(undefined8 *)(iVar1 + 0xac);
          FUN_1012f030(iVar1);
        }
        FUN_100d1fb8();
        FUN_10022f18();
        iVar1 = FUN_10132630(0xc0);
        if ((iVar1 != 0) && (iVar1 = FUN_100d02c0(iVar1,param_1,0), iVar1 != 0)) {
          uVar4 = FUN_100d0900(iVar1);
          if ((uVar4 & 1) != 0) {
            iVar2 = FUN_100d1820(iVar1 + 0x74,&DAT_1015f450,&local_30,0);
            if (-1 < iVar2) {
              FUN_10157f50(auStack_2c);
              return local_30;
            }
            FUN_10001910(iVar1);
            FUN_100d06c0(iVar1);
            FUN_10006190(iVar1);
            uVar3 = local_30;
          }
          FUN_100d03c0(iVar1);
          FUN_101326d0(iVar1,0xc0);
        }
        uVar4 = FUN_10002c58();
        if ((uVar4 & 1) != 0) {
          FUN_100d20f0();
        }
      }
      FUN_10157f50(auStack_2c);
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar3 = (*extraout_w11)(param_1);
  }
  return uVar3;
}

