/*
 * FUN_1008bfe1 at 1008bfe1
 * uint __fastcall FUN_1008bfe1(int * param_1, undefined4 * param_2, int param_3, uint param_4, int param_5)
 * Address ranges: 1008bfe1-1008c108
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1008bfe1(int *param_1,undefined4 *param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = FUN_100c3a43((int)(param_2 + 3),4,'\x01');
  uVar2 = 1;
  if (((byte)*param_2 & 0xf) == 5) {
    uVar2 = 5;
  }
  param_2[*(byte *)((int)param_2 + 0x61) + 0x1f] = uVar2;
  if ((param_4 == 0) || (uVar3 = param_4, param_5 != param_3)) {
    uVar3 = uVar1;
  }
  *(byte *)(param_2 + 0x1d) = *(byte *)(param_2 + 0x1d) | 3;
  FUN_100c47f1(param_2 + 3,param_1,0x36);
  FUN_100c47f1(param_2 + 3,param_1,0x36);
  FUN_100c47f1(param_2 + 3,param_1,0x48);
  if (param_5 != param_3) {
    uVar3 = uVar1;
    if (param_4 != 0) {
      uVar3 = param_4;
    }
    FUN_10089502(param_1,(int)param_2);
  }
  if (uVar3 != uVar1) {
    FUN_100c3ae1((int)(param_2 + 3),uVar1);
  }
  return uVar3;
}

