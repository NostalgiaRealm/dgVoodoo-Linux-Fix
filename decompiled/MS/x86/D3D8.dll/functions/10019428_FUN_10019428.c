/*
 * FUN_10019428 at 10019428
 * undefined __stdcall FUN_10019428(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6)
 * Address ranges: 10019428-10019481
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019428(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 7;
  do {
    pcVar1 = (char *)(param_2 + 0x14 + uVar3 * 8);
    if ((*pcVar1 != -1) && (piVar2 = (int *)(param_1 + uVar3 * 0xc), *piVar2 != 0)) {
      if ((char)piVar2[2] == *(char *)(param_2 + 0x18 + uVar3 * 8)) {
        FUN_1001919d(piVar2,(int)pcVar1,param_3,param_4,param_5,param_6);
      }
      else {
        FUN_10019316(piVar2,(int)pcVar1,param_3,param_4,param_5,param_6);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xf);
  return;
}

