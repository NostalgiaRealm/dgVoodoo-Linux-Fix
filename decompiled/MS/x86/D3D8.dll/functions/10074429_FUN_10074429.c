/*
 * FUN_10074429 at 10074429
 * uint __fastcall FUN_10074429(int * param_1, int param_2)
 * Address ranges: 10074429-10074626
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10074429(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int in_stack_00000010;
  uint in_stack_00000014;
  byte in_stack_0000001c;
  
  *(undefined4 *)(param_2 + 0x7c + (uint)*(byte *)(param_2 + 0x5c) * 4) = 5;
  *(undefined4 *)(param_2 + 0x7c + (uint)*(byte *)(param_2 + 0x5d) * 4) = 5;
  uVar1 = FUN_100a1397(param_2 + 0xc,4,'\x01');
  uVar2 = FUN_100a1397(param_2 + 0xc,(ushort)(in_stack_0000001c ^ 1) + 3,'\0');
  FUN_100a213e((int *)(param_2 + 0xc),param_1,0xa7);
  FUN_100a213e((int *)(param_2 + 0xc),param_1,0xa7);
  FUN_100a213e((int *)(param_2 + 0xc),param_1,0);
  FUN_100a213e((int *)(param_2 + 0xc),param_1,0xa7);
  FUN_100a213e((int *)(param_2 + 0xc),param_1,0xa7);
  FUN_100a213e((int *)(param_2 + 0xc),param_1,0);
  if ((in_stack_00000014 == 0) || (uVar3 = in_stack_00000014, in_stack_00000010 != 1)) {
    uVar3 = uVar1;
  }
  FUN_10073756(param_1,param_2);
  if ((in_stack_00000010 != 3) && (uVar3 == uVar1)) {
    FUN_10073595(param_1,param_2);
  }
  FUN_100a1435(param_2 + 0xc,uVar2);
  if (uVar3 == in_stack_00000014) {
    FUN_100a1435(param_2 + 0xc,uVar1);
    uVar1 = in_stack_00000014;
  }
  return uVar1;
}

