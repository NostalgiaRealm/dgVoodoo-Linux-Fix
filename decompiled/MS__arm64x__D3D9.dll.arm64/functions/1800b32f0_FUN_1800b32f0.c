/*
 * FUN_1800b32f0 at 1800b32f0
 * undefined FUN_1800b32f0(void)
 * Address ranges: 1800b32f0-1800b334f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b32f0(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0xc498)) {
    if (param_2 != 0) {
      FUN_1800015a0(param_2 + 0xc);
    }
    if (*(longlong *)(param_1 + 0xc498) != 0) {
      FUN_1800c8618();
    }
    *(longlong *)(param_1 + 0xc498) = param_2;
    *(undefined1 *)(param_1 + 0xc50a) = 1;
  }
  return;
}

