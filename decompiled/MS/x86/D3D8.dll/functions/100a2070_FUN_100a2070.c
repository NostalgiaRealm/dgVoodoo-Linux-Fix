/*
 * FUN_100a2070 at 100a2070
 * undefined __fastcall FUN_100a2070(int param_1)
 * Address ranges: 100a2070-100a2090
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a2070(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100a1e98(FUN_100a2145);
  if ((char)uVar1 == '\0') {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

