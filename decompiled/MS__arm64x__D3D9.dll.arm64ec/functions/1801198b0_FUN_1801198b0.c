/*
 * FUN_1801198b0 at 1801198b0
 * undefined FUN_1801198b0(void)
 * Address ranges: 1801198b0-18011996b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801198b0(longlong param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if (param_2 != 0) {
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
    FUN_180108330(*(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0xe28),
                  *(undefined4 *)(param_1 + 0xe8),param_2);
    uVar3 = 0;
    if (bVar1) {
      thunk_FUN_1802239ec(DAT_180258920);
    }
    else {
      *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
    }
  }
  return uVar3;
}

