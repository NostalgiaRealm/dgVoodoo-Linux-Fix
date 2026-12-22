/*
 * FUN_1004a363 at 1004a363
 * int __thiscall FUN_1004a363(void * this, int param_1, undefined4 param_2, uint * param_3, int param_4)
 * Address ranges: 1004a363-1004a4bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004a363(void *this,int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  BOOL BVar2;
  void *this_00;
  uint *puVar3;
  undefined4 uVar4;
  void *this_01;
  int iVar5;
  ushort in_FPUControlWord;
  undefined4 uVar6;
  uint local_14;
  void *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = this;
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c823();
  }
  puVar1 = param_3;
  local_c = &local_14;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  iVar5 = -0x7ff8ffa9;
  if (param_3 != (uint *)0x0) {
    iVar5 = -0x7ffbfef0;
    *param_3 = 0;
    if (param_4 == 0) {
      uVar4 = *(undefined4 *)((int)this + 0x90);
      iVar5 = -0x7ff8fff2;
      uVar6 = 0xd4;
      this_00 = (void *)FUN_1005cb85(0xd4);
      if (this_00 == (void *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = FUN_1004c149(this_00,uVar6,uVar4);
      }
      if (puVar3 != (uint *)0x0) {
        param_3 = puVar3;
        iVar5 = FUN_1004c501((int)puVar3);
        if (-1 < iVar5) {
          iVar5 = FUN_1004c3f1(this_01,param_1,(int *)puVar1);
          if (-1 < iVar5) {
            iVar5 = -0x7ff8fff2;
            uVar4 = FUN_10008208((void *)((int)local_10 + 0xa8),&param_3);
            if ((char)uVar4 == '\0') {
              (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
              *puVar1 = 0;
              puVar3 = (uint *)0x0;
            }
            else {
              iVar5 = 0;
              puVar3 = param_3;
            }
            if (-1 < iVar5) goto LAB_1004a48f;
          }
          if (puVar3 != (uint *)0x0) {
            FUN_1004c234((int)puVar3);
          }
          if (-1 < iVar5) goto LAB_1004a48f;
        }
        if (puVar3 != (uint *)0x0) {
          FUN_1004c211(puVar3);
          FUN_1005cb9c(puVar3);
        }
      }
    }
  }
LAB_1004a48f:
  param_3 = &local_14;
  LeaveCriticalSection(DAT_1006cbd0);
  return iVar5;
}

