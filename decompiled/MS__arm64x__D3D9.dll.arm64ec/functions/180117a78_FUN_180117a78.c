/*
 * FUN_180117a78 at 180117a78
 * undefined FUN_180117a78(void)
 * Address ranges: 180117a78-180117afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180117a78(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_40 [48];
  
  iVar1 = FUN_1801012e0(DAT_1802516c0 + 0x30);
  if (iVar1 == 1) {
    while (*(int *)(DAT_1802516c0 + 0x2c) != 0) {
      thunk_FUN_18021d2ec(auStack_40,0,0,0,0x400000);
    }
  }
  FUN_1801012e0(DAT_1802516c0 + 0x28);
  iVar1 = thunk_FUN_18021cdc4(DAT_1802516c0);
  if (iVar1 == 0) {
    FUN_180105a30(1);
  }
  return param_1;
}

