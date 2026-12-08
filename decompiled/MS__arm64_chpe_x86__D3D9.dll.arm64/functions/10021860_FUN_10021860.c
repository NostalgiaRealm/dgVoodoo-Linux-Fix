/*
 * FUN_10021860 at 10021860
 * undefined FUN_10021860(void)
 * Address ranges: 10021860-100218a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10021860(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 < *(ushort *)(param_1 + 0x30)) {
    uVar1 = FUN_1001e890(*(undefined4 *)(*(int *)(param_1 + 0x38) + param_2 * 4),param_3);
  }
  return uVar1;
}

