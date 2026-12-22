/*
 * FUN_10035cca at 10035cca
 * uint __stdcall FUN_10035cca(int * param_1)
 * Address ranges: 10035cca-100364f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10035cca(int *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bStack0000000b;
  byte bStack0000000f;
  int *in_stack_00000014;
  uint in_stack_0000001c;
  uint local_18;
  byte local_5;
  
  if (((in_stack_0000001c >> 0xe & 1) == 0) && ((in_stack_0000001c >> 0xd & 1) == 0)) {
    local_5 = 1;
  }
  else {
    local_5 = 0;
  }
  uVar5 = FUN_100571da((int)param_1,4,'\x01');
  uVar6 = FUN_100571da((int)param_1,2,'\x01');
  FUN_10057f87(param_1,in_stack_00000014,0x36);
  FUN_10057f87(param_1,in_stack_00000014,0x32);
  if (local_5 == 0) {
    uVar7 = FUN_100571da((int)param_1,2,'\x01');
    param_1[0x91] = uVar7;
    FUN_10057f87(param_1,in_stack_00000014,0x1a);
  }
  FUN_10057f87(param_1,in_stack_00000014,local_5 ^ 1 | 0x40);
  if (local_5 == 0) {
    FUN_10057f87(param_1,in_stack_00000014,0);
  }
  uVar7 = in_stack_0000001c >> 0xb & 3;
  if ((uVar7 == 2) || (uVar7 == 3)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  uVar8 = in_stack_0000001c >> 9 & 3;
  if ((uVar8 == 2) || (uVar8 == 3)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (uVar7 == 2) {
    bStack0000000f = 0;
  }
  else {
    bStack0000000f = 2;
  }
  if (((uVar8 == 2) && (uVar7 != 1)) || (bStack0000000f = bStack0000000f | 1, uVar8 != 1)) {
    bStack0000000b = 0;
  }
  else {
    bStack0000000b = 1;
  }
  if (uVar7 == 1) {
    bStack0000000b = bStack0000000b | 2;
  }
  else if (uVar7 == 3) {
    bVar4 = 2;
    goto LAB_10035eee;
  }
  bVar4 = 0;
LAB_10035eee:
  bVar4 = uVar8 == 3 | bVar4;
  iVar1 = (uint)(local_5 ^ 1) * 2;
  if (bVar4 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_100571da((int)param_1,iVar1 + 2,'\x01');
  }
  param_1[0x92] = uVar7;
  if (uVar7 != 0) {
    FUN_10057f87(param_1,in_stack_00000014,0x1b);
  }
  if (bVar3 || bVar2) {
    FUN_100571da((int)param_1,2,'\0');
    FUN_10057f87(param_1,in_stack_00000014,0);
    FUN_10057f87(param_1,in_stack_00000014,0x34);
    FUN_10057f87(param_1,in_stack_00000014,0x33);
  }
  if (bStack0000000f != 0) {
    if (local_5 == 0) {
      local_18 = FUN_100571da((int)param_1,4,'\x01');
    }
    else {
      local_18 = (uVar5 & 0xc0000) + 0x80000 | uVar5 & 0xffa3ffff | 0x200000;
    }
    uVar7 = FUN_100571da((int)param_1,iVar1 + 2,'\x01');
    if (bStack0000000b != 0) {
      FUN_100571da((int)param_1,iVar1 + 2,'\0');
    }
    FUN_10057f87(param_1,in_stack_00000014,0xe);
    FUN_10057f87(param_1,in_stack_00000014,0x43);
    if (bStack0000000b != 0) {
      FUN_10057f87(param_1,in_stack_00000014,0x1b);
      FUN_10057f87(param_1,in_stack_00000014,0x31);
      FUN_10057f87(param_1,in_stack_00000014,0x1e);
      FUN_10057f87(param_1,in_stack_00000014,1);
    }
    FUN_10057f87(param_1,in_stack_00000014,0);
    FUN_10057f87(param_1,in_stack_00000014,0x38);
    FUN_10057f87(param_1,in_stack_00000014,1);
    FUN_10057f87(param_1,in_stack_00000014,0x39);
    FUN_10057f87(param_1,in_stack_00000014,1);
    FUN_10057f87(param_1,in_stack_00000014,0);
    FUN_10057f87(param_1,in_stack_00000014,0x37);
    if (bStack0000000b != 0) {
      FUN_10057f87(param_1,in_stack_00000014,0);
      FUN_10057f87(param_1,in_stack_00000014,0);
      FUN_10057f87(param_1,in_stack_00000014,0x37);
      FUN_10057f87(param_1,in_stack_00000014,0x31);
      FUN_10057f87(param_1,in_stack_00000014,1);
      FUN_10057f87(param_1,in_stack_00000014,0);
    }
    FUN_100572ce((int)param_1,uVar7);
    if (local_5 == 0) {
      FUN_100572ce((int)param_1,local_18);
    }
  }
  FUN_100572ce((int)param_1,uVar6);
  FUN_10057f87(param_1,in_stack_00000014,0x1c);
  if (bVar4 != 0) {
    FUN_10057f87(param_1,in_stack_00000014,0x27);
    if (bVar4 == 1) {
      if (local_5 == 0) {
        FUN_10057f87(param_1,in_stack_00000014,0x36);
        return uVar5;
      }
    }
    else {
      if (bVar4 == 2) {
        FUN_10057f87(param_1,in_stack_00000014,0x36);
      }
      else if (bVar4 == 3) {
        FUN_10057f87(param_1,in_stack_00000014,0x3c);
      }
      if (local_5 == 0) {
        return uVar5;
      }
    }
    FUN_10057278((int)param_1,param_1[0x92],1);
  }
  return uVar5;
}

