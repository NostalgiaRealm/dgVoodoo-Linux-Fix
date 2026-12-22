/*
 * FUN_18009b3b8 at 18009b3b8
 * int * __fastcall FUN_18009b3b8(longlong param_1, int * param_2, int param_3, int param_4)
 * Address ranges: 18009b3b8-18009b453
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_18009b3b8(longlong param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  *param_2 = param_4 * *(int *)(param_1 + 0x3c) + param_3;
  uVar4 = (ulonglong)*(uint *)(param_1 + 0x2c);
  bVar1 = (&DAT_1800fccf8)[uVar4];
  uVar6 = 0x20;
  if (*(uint *)(&DAT_1800fca90 + uVar4 * 4) != 0x18) {
    uVar6 = (ulonglong)*(uint *)(&DAT_1800fca90 + uVar4 * 4);
  }
  param_2[2] = (uint)bVar1;
  uVar5 = (uint)uVar6;
  *(bool *)(param_2 + 5) = uVar5 < 8;
  iVar2 = *(int *)(&DAT_1800fcc50 + uVar4 * 4);
  if (7 < uVar5) {
    iVar2 = (int)(uVar6 >> 3);
  }
  param_2[1] = iVar2;
  uVar3 = *(uint *)(param_1 + 0x24);
  param_2[3] = (uint)(byte)(&DAT_1800fcd28)[uVar4];
  uVar3 = FUN_1800abc74(param_1,uVar3,(byte)param_3);
  if (uVar5 < 8) {
    uVar3 = uVar3 / bVar1;
  }
  param_2[4] = uVar3;
  return param_2;
}

