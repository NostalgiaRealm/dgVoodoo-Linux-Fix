/*
 * FUN_10014361 at 10014361
 * undefined __fastcall FUN_10014361(int * param_1)
 * Address ranges: 10014361-100143eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10014361(int *param_1)

{
  if (*(int *)(param_1[0x4e] + 0x29e0) == 0) {
    FUN_1001ab4c(param_1[0x4e]);
    (**(code **)(*param_1 + 0x4c))(0);
  }
  if (((char)param_1[0x49] != '\0') || (**(char **)(param_1[0x4e] + 0x32f0) != '\0')) {
    FUN_1001ab4c(param_1[0x4e]);
    FUN_100143ec(param_1,1,0);
    if (*(char *)(*(int *)(param_1[0x4e] + 0x32f0) + 3) != '\0') {
      DebugBreak();
    }
  }
  if (*(char *)((int)param_1 + 0x125) != '\0') {
    FUN_1001ab4c(param_1[0x4e]);
    FUN_100143ec(param_1,2,0);
  }
  return;
}

