/*
 * FUN_1801183e0 at 1801183e0
 * undefined FUN_1801183e0(void)
 * Address ranges: 1801183e0-1801184ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801183e0(longlong param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  code *extraout_x11;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = DAT_18024d948;
  *(undefined1 *)(param_1 + 0x121) = 0;
  if (*(char *)(lVar4 + 0x882) != '\0') {
    if (((*(uint *)(*(longlong *)(param_1 + 0x50) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_180258920 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = thunk_FUN_1802239c4(DAT_180258920);
      if (iVar2 == 0) {
        FUN_180108540();
      }
    }
    lVar4 = *(longlong *)(param_1 + 0x50);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    uVar3 = (*extraout_x11)();
    if (*(char *)(lVar4 + 0xe83) != '\0') {
      *(undefined2 *)(lVar4 + 0x6819) = 1;
      uVar5 = (ulonglong)*(uint *)(lVar4 + 0xea8);
      FUN_18012cb48(uVar3,uVar5,(&DAT_18024e880)[uVar5 * 0x96]);
      (&DAT_18024e354)[uVar5 * 0x28] = 0;
    }
    if (bVar1) {
      thunk_FUN_1802239ec(DAT_180258920);
    }
    else {
      *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
    }
  }
  return;
}

