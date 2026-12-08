/*
 * FUN_1001c8fb at 1001c8fb
 * undefined __fastcall FUN_1001c8fb(int * param_1, uint * param_2, uint param_3, int param_4, int param_5, uint param_6)
 * Address ranges: 1001c8fb-1001c996
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_1001c8fb(int *param_1,uint *param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_2 >> 10 & 1;
  uVar2 = 0;
  if (*(char *)((int)param_2 + uVar3 * 2 + 6) != '\0') {
    uVar2 = 2;
  }
  uVar1 = param_6;
  if (param_6 == 0) {
    uVar1 = FUN_1001c5a1((int)param_2,param_3,
                         uVar2 | *(char *)((int)param_2 + uVar3 * 2 + 5) != '\0');
  }
  FUN_1001c61f(param_1,param_2,uVar1,param_3,param_4);
  FUN_1001c6e6(param_1,param_2,param_5);
  if ((param_6 != uVar1) &&
     (((char)uVar1 != (char)param_3 ||
      (((byte)(uVar1 >> 8) & 0x3f) != ((byte)(param_3 >> 8) & 0x3f))))) {
    FUN_10056c1a((int)(param_2 + 3),uVar1);
  }
  return;
}

