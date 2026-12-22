/*
 * FUN_100bcc72 at 100bcc72
 * undefined __stdcall FUN_100bcc72(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100bcc72-100bccaa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcc72(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100bb447(param_1);
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x30))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_100bb4f4(param_1);
  return;
}

