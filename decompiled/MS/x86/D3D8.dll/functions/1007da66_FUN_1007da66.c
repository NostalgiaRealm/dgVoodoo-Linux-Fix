/*
 * FUN_1007da66 at 1007da66
 * undefined4 __stdcall FUN_1007da66(int param_1, uint * param_2, uint param_3, int param_4, undefined4 param_5)
 * Address ranges: 1007da66-1007dbd2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007da66(int param_1,uint *param_2,uint param_3,int param_4,undefined4 param_5)

{
  void *this;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort in_FPUControlWord;
  int local_1c [3];
  uint local_10;
  bool local_c;
  undefined3 uStack_b;
  uint *local_8;
  
  uVar3 = param_3;
  iVar2 = param_1;
  uVar4 = 0x8876086c;
  if (((((*(int *)(param_1 + -0x5898) != 3) && (*(int *)(param_1 + -0x588c) == 1)) &&
       (0 < (int)param_2)) && (((int)param_2 < 7 && (param_4 != 0)))) &&
     ((param_3 < *(uint *)(*(int *)(param_1 + 0x14) + 0xb4) &&
      ((uVar4 = 0, *(char *)(param_1 + -0x23) == '\0' && (*(int *)(param_1 + -0x58c8) != 0)))))) {
    FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
    local_8 = &local_10;
    param_3 = CONCAT22(param_3._2_2_,in_FPUControlWord);
    local_10 = in_FPUControlWord | 0x80000000;
    if ((in_FPUControlWord & 0xf3f) != 0x23f) {
      local_10 = (uint)in_FPUControlWord;
      param_3 = in_FPUControlWord & 0xf0ff | 0x23f;
    }
    this = (void *)(iVar2 + -0x58e0);
    FUN_1007d376(this,local_1c);
    iVar1 = *(int *)(iVar2 + -0x5434);
    if ((iVar1 != 0) ||
       (local_8 = (uint *)((uint)local_8 & 0xffffff00), *(char *)(iVar2 + -0x21) == '\0')) {
      local_8 = (uint *)CONCAT31(local_8._1_3_,1);
    }
    _local_c = CONCAT31(uStack_b,iVar1 != 0);
    if ((*(int *)(iVar2 + -0x5638) != 0) ||
       (param_3 = param_3 & 0xffffff00, *(int *)(local_1c[0] + 4) != 0)) {
      param_3 = CONCAT31(param_3._1_3_,1);
    }
    FUN_10013d40(this,(char)local_8,iVar1 != 0,(char)param_3);
    FUN_1007d838(this,*(int *)(iVar2 + 100) == 0);
    uVar4 = FUN_1000843a(this,local_1c,(int)param_2,uVar3,param_4,param_5);
    param_2 = &local_10;
    FUN_100038ea((char *)((int)&param_1 + 3));
  }
  return uVar4;
}

