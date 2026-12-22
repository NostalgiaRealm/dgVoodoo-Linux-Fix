/*
 * FUN_1001d83c at 1001d83c
 * undefined __stdcall FUN_1001d83c(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6)
 * Address ranges: 1001d83c-1001d895
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001d83c(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 7;
  do {
    pcVar1 = (char *)(param_2 + 0x14 + uVar3 * 8);
    if ((*pcVar1 != -1) && (piVar2 = (int *)(param_1 + uVar3 * 0xc), *piVar2 != 0)) {
      if ((char)piVar2[2] == *(char *)(param_2 + 0x18 + uVar3 * 8)) {
        FUN_1001d5a1(piVar2,(int)pcVar1,param_3,param_4,param_5,param_6);
      }
      else {
        FUN_1001d71a(piVar2,(int)pcVar1,param_3,param_4,param_5,param_6);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xf);
  return;
}

