/*
 * Direct3DCreate9Ex_native at 100d1b60
 * undefined Direct3DCreate9Ex_native(void)
 * Address ranges: 100d1b60-100d1cbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Direct3DCreate9Ex_native(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  code *extraout_w11;
  undefined1 auStack_30 [16];
  
  *param_2 = 0;
  if ((DAT_10176b38 != 0) ||
     (DAT_10176b38 = FUN_100d00d0(s_Direct3DCreate9Ex_10163df0), DAT_10176b38 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar2 = (*extraout_w11)(param_1,param_2);
    return iVar2;
  }
  iVar2 = -0x7fffbffb;
  FUN_1003aee8();
  FUN_10158000(auStack_30);
  uVar3 = FUN_1003a1d8();
  if ((uVar3 & 1) != 0) {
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
    if (iVar1 != 0) {
      iVar1 = FUN_100d02c0(iVar1,param_1,1);
      if (iVar1 != 0) {
        uVar3 = FUN_100d0900(iVar1);
        if ((uVar3 & 1) != 0) {
          iVar2 = FUN_100d1820(iVar1 + 0x74,&DAT_1015f540,param_2,0);
          if (-1 < iVar2) goto LAB_100d1c3c;
          FUN_10001910(iVar1);
          FUN_100d06c0(iVar1);
          FUN_10006190(iVar1);
        }
        FUN_100d03c0(iVar1);
        FUN_101326d0(iVar1,0xc0);
      }
    }
    uVar3 = FUN_10002c58();
    if ((uVar3 & 1) != 0) {
      FUN_100d20f0();
    }
  }
LAB_100d1c3c:
  FUN_10157f50(auStack_30);
  return iVar2;
}

