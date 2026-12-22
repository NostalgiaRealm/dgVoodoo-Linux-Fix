/*
 * FUN_1801c9400 at 1801c9400
 * undefined FUN_1801c9400(void)
 * Address ranges: 1801c9400-1801c945f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801c9400(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0xc498)) {
    if (param_2 != 0) {
      FUN_1801012e0(param_2 + 0xc);
    }
    if (*(longlong *)(param_1 + 0xc498) != 0) {
      FUN_1801dc858();
    }
    *(longlong *)(param_1 + 0xc498) = param_2;
    *(undefined1 *)(param_1 + 0xc50a) = 1;
  }
  return;
}

