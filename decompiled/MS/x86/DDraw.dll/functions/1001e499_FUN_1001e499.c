/*
 * FUN_1001e499 at 1001e499
 * uint __fastcall FUN_1001e499(int * param_1, undefined4 * param_2, int param_3, uint param_4, int param_5)
 * Address ranges: 1001e499-1001e5c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001e499(int *param_1,undefined4 *param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = FUN_10056b7d((int)(param_2 + 3),4,'\x01');
  uVar2 = 1;
  if (((byte)*param_2 & 0xf) == 5) {
    uVar2 = 5;
  }
  param_2[*(byte *)((int)param_2 + 0x61) + 0x1f] = uVar2;
  if ((param_4 == 0) || (uVar3 = param_4, param_5 != param_3)) {
    uVar3 = uVar1;
  }
  *(byte *)(param_2 + 0x1d) = *(byte *)(param_2 + 0x1d) | 3;
  FUN_10057780(param_2 + 3,param_1,0x36);
  FUN_10057780(param_2 + 3,param_1,0x36);
  FUN_10057780(param_2 + 3,param_1,0x48);
  if (param_5 != param_3) {
    uVar3 = uVar1;
    if (param_4 != 0) {
      uVar3 = param_4;
    }
    FUN_1001b9ba(param_1,(int)param_2);
  }
  if (uVar3 != uVar1) {
    FUN_10056c1b((int)(param_2 + 3),uVar1);
  }
  return uVar3;
}

