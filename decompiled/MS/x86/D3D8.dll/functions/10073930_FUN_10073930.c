/*
 * FUN_10073930 at 10073930
 * undefined __fastcall FUN_10073930(int * param_1, uint * param_2, int param_3)
 * Address ranges: 10073930-10073b44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10073930(int *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = *param_2 >> 10 & 1;
  bVar1 = 0;
  if (*(char *)((int)param_2 + uVar2 * 2 + 6) != '\0') {
    bVar1 = 2;
  }
  bVar1 = bVar1 | *(char *)((int)param_2 + uVar2 * 2 + 5) != '\0';
  if ((bVar1 == 1) || (bVar1 == 2)) {
    FUN_100a1397((int)(param_2 + 3),1,'\0');
    if (param_3 != 0) {
      FUN_100a213e((int *)(param_2 + 3),param_1,0x1d);
      FUN_100a213e((int *)(param_2 + 3),param_1,0x3c);
    }
    FUN_100a213e((int *)(param_2 + 3),param_1,1);
  }
  else if (bVar1 == 3) {
    FUN_100a1397((int)(param_2 + 3),2,'\0');
    if (param_3 != 0) {
      FUN_100a213e((int *)(param_2 + 3),param_1,0x1d);
      FUN_100a213e((int *)(param_2 + 3),param_1,0x3c);
      FUN_100a213e((int *)(param_2 + 3),param_1,0x3c);
    }
    FUN_100a213e((int *)(param_2 + 3),param_1,1);
    FUN_100a213e((int *)(param_2 + 3),param_1,1);
  }
  FUN_100a213e((int *)(param_2 + 3),param_1,~(*param_2 << 6) & 0x40000 | 0xd);
  return;
}

