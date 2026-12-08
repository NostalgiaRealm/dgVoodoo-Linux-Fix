/*
 * FUN_1800c3a24 at 1800c3a24
 * undefined8 __fastcall FUN_1800c3a24(longlong param_1, longlong * param_2, undefined8 * param_3)
 * Address ranges: 1800c3a24-1800c3a84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800c3a24(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  while ((*param_2 != (&DAT_180100420)[(ulonglong)uVar1 * 2] ||
         (param_2[1] != (&DAT_180100428)[(ulonglong)uVar1 * 2]))) {
    uVar1 = uVar1 + 1;
    if (1 < uVar1) {
      return 0x80004002;
    }
  }
  LOCK();
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  UNLOCK();
  *param_3 = *(undefined8 *)(param_1 + 0x10);
  FUN_1800c43bc(*(longlong *)(param_1 + -0x38) + 0x118);
  return 0;
}

