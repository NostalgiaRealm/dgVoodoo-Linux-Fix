/*
 * FUN_1800be5e8 at 1800be5e8
 * undefined8 __fastcall FUN_1800be5e8(longlong param_1, ulonglong * param_2)
 * Address ranges: 1800be5e8-1800be61e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800be5e8(longlong param_1,ulonglong *param_2)

{
  *param_2 = -(ulonglong)(*(longlong *)(param_1 + -0x178) != 0) &
             *(longlong *)(param_1 + -0x178) + 0x78U;
  if (*(longlong *)(param_1 + -0x178) != 0) {
    FUN_1800c05dc(*(longlong *)(param_1 + -0x178) + 0x78);
  }
  return 0;
}

