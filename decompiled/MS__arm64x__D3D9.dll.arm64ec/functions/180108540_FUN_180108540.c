/*
 * FUN_180108540 at 180108540
 * undefined FUN_180108540(void)
 * Address ranges: 180108540-18010859b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180108540(uint param_1)

{
  int iVar1;
  undefined1 auStack_40 [48];
  
  if (param_1 < *(uint *)(DAT_180258920 + 0x28)) {
    while (iVar1 = thunk_FUN_1802239c4(DAT_180258920), iVar1 == 0) {
      thunk_FUN_180223eec(auStack_40,0,0,0,0x400000);
    }
  }
  else {
    thunk_FUN_1802239d8();
  }
  return;
}

