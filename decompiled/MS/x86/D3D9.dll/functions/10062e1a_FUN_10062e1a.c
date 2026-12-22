/*
 * FUN_10062e1a at 10062e1a
 * undefined __fastcall FUN_10062e1a(int param_1, undefined4 param_2, int param_3, undefined4 param_4, char param_5)
 * Address ranges: 10062e1a-10062ee9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10062e1a(int param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  if (param_5 != '\0') {
    FUN_100c4cf6(CONCAT31((int3)((uint)param_1 >> 8),0xe4),
                 CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(param_3 + 4)));
    FUN_100c490d(*(int **)(param_1 + 4),*(int **)(param_1 + 8),1);
    FUN_100c490d(*(int **)(param_1 + 4),*(int **)(param_1 + 8),0x3c);
  }
  return;
}

