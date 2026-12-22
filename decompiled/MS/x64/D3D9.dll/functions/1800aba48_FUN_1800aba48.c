/*
 * FUN_1800aba48 at 1800aba48
 * undefined __fastcall FUN_1800aba48(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800aba48-1800ababc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aba48(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (((param_2 != (undefined8 *)0x0) && (*(char *)(param_1 + 0x4d) == '\0')) &&
     (*(int *)(param_1 + 0x44) - 1U < 2)) {
    puVar1 = *(undefined8 **)(param_1 + 0x18);
    if (puVar1 == (undefined8 *)0x0) {
      puVar1 = (undefined8 *)
               thunk_FUN_1800f9ccc((ulonglong)
                                   (uint)(*(int *)(param_1 + 0x34) * *(int *)(param_1 + 0x30)) *
                                   0x10);
      *(undefined8 **)(param_1 + 0x18) = puVar1;
      if (puVar1 == (undefined8 *)0x0) {
        return;
      }
    }
    FUN_1800fa6b0(puVar1,param_2,
                  (ulonglong)(uint)(*(int *)(param_1 + 0x34) * *(int *)(param_1 + 0x30)) << 4);
    *(undefined1 *)(param_1 + 0x4d) = 1;
  }
  return;
}

