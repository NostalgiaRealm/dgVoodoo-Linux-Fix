/*
 * FUN_1800487d0 at 1800487d0
 * undefined __fastcall FUN_1800487d0(longlong param_1, int * param_2)
 * Address ranges: 1800487d0-180048845
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800487d0(longlong param_1,int *param_2)

{
  longlong lVar1;
  
  if ((((*param_2 != *(int *)(param_1 + 0x660)) || (param_2[1] != *(int *)(param_1 + 0x664))) ||
      (param_2[2] != *(int *)(param_1 + 0x668))) || (param_2[3] != *(int *)(param_1 + 0x66c))) {
    lVar1 = 0;
    do {
      *(int *)(param_1 + 0x660 + lVar1 * 4) = param_2[lVar1];
      lVar1 = lVar1 + 1;
    } while (lVar1 != 4);
    FUN_1800473d0(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xb8))(*(longlong **)(param_1 + 0x688),param_2);
  }
  return;
}

