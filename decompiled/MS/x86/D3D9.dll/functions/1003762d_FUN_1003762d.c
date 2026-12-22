/*
 * FUN_1003762d at 1003762d
 * int __fastcall FUN_1003762d(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * Address ranges: 1003762d-100376ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall
FUN_1003762d(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint extraout_EDX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_70c [448];
  int local_c;
  int local_8;
  
  uVar7 = 0;
  local_c = param_2;
  if (*(int *)(param_1 + 8) != 0) {
    iVar5 = 0;
    iVar4 = param_1;
    local_8 = param_1;
    do {
      uVar6 = (uint)*(byte *)(iVar4 + 0x214 + uVar7);
      pcVar2 = FUN_10073b67(CONCAT31((int3)((uint)param_1 >> 8),
                                     *(undefined1 *)(iVar4 + 0x19 + uVar6 * 8)));
      *(char **)((int)local_70c + iVar5) = pcVar2;
      iVar4 = local_8;
      *(uint *)((int)local_70c + iVar5 + 4) = extraout_EDX & 0xf;
      bVar1 = *(byte *)(iVar4 + 0x18 + uVar6 * 8);
      iVar3 = (int)*(char *)(iVar4 + 0x14 + uVar6 * 8);
      *(int *)((int)local_70c + iVar5 + 0xc) = iVar3;
      *(undefined4 *)((int)local_70c + iVar5 + 8) = *(undefined4 *)(&DAT_100d7048 + (uint)bVar1 * 4)
      ;
      *(uint *)((int)local_70c + iVar5 + 0x10) = (uint)*(byte *)(iVar4 + 0x17 + uVar6 * 8) << 2;
      if (local_c == 0) {
        param_1 = 0;
      }
      else {
        param_1 = *(int *)(local_c + iVar3 * 4);
      }
      uVar7 = uVar7 + 1;
      *(uint *)((int)local_70c + iVar5 + 0x14) = (uint)(param_1 != 0);
      *(int *)((int)local_70c + iVar5 + 0x18) = param_1;
      iVar5 = iVar5 + 0x1c;
    } while (uVar7 < *(uint *)(iVar4 + 8));
  }
  local_8 = 0;
  (**(code **)(*param_5 + 0x2c))(param_5,local_70c,uVar7,param_3,param_4,&local_8);
  return local_8;
}

