/*
 * FUN_180117cf8 at 180117cf8
 * undefined FUN_180117cf8(void)
 * Address ranges: 180117cf8-180117e07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180117cf8(longlong param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  code *extraout_x11;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = DAT_180246920;
  *(undefined1 *)(param_1 + 0x131) = 0;
  if (*(char *)(lVar4 + 0x882) != '\0') {
    if (((*(uint *)(*(longlong *)(param_1 + 0x50) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar2 == 0) {
        FUN_180105a30();
      }
    }
    lVar4 = *(longlong *)(param_1 + 0x50);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar3 = (*extraout_x11)();
    if (*(char *)(lVar4 + 0xe83) != '\0') {
      *(undefined2 *)(lVar4 + 0x6819) = 1;
      uVar5 = (ulonglong)*(uint *)(lVar4 + 0xea8);
      FUN_18012ed50(uVar3,uVar5,(&DAT_180247840)[uVar5 * 0x98]);
      (&DAT_180247314)[uVar5 * 0x28] = 0;
    }
    if (bVar1) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return;
}

