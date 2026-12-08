/*
 * FUN_1801cf1d0 at 1801cf1d0
 * undefined FUN_1801cf1d0(void)
 * Address ranges: 1801cf1d0-1801cf2e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801cf1d0(longlong param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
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
  if (*(char *)(param_1 + -0x642c) == '\0') {
    if (param_2 == *(longlong *)(param_1 + 0x5c60)) goto LAB_1801cf2b0;
    if (param_2 != 0) {
      FUN_1801042e0(param_2 + 0xc);
    }
    if (*(longlong *)(param_1 + 0x5c60) != 0) {
      FUN_1801e3b18();
    }
    *(longlong *)(param_1 + 0x5c60) = param_2;
    lVar3 = 0x5cd2;
  }
  else {
    param_1 = *(longlong *)
               (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    if (param_2 != 0) {
      FUN_1801042e0(param_2 + 0xc);
    }
    if (*(longlong *)(param_1 + 0x4fb8) != 0) {
      FUN_1801e3b18();
    }
    lVar3 = 0xacfc;
    *(longlong *)(param_1 + 0x4fb8) = param_2;
  }
  *(undefined1 *)(param_1 + lVar3) = 1;
LAB_1801cf2b0:
  if (bVar1) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return 0;
}

