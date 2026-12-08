/*
 * FUN_180118190 at 180118190
 * undefined FUN_180118190(void)
 * Address ranges: 180118190-180118213
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180118190(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_40 [48];
  
  iVar1 = FUN_1801042e0(DAT_180258920 + 0x30);
  if (iVar1 == 1) {
    while (*(int *)(DAT_180258920 + 0x2c) != 0) {
      thunk_FUN_180223eec(auStack_40,0,0,0,0x400000);
    }
  }
  FUN_1801042e0(DAT_180258920 + 0x28);
  iVar1 = thunk_FUN_1802239c4(DAT_180258920);
  if (iVar1 == 0) {
    FUN_180108540(1);
  }
  return param_1;
}

