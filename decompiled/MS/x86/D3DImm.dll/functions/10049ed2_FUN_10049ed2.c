/*
 * FUN_10049ed2 at 10049ed2
 * int __thiscall FUN_10049ed2(void * this, byte * param_1, undefined4 param_2, uint * param_3, int * param_4, int param_5, int param_6)
 * Address ranges: 10049ed2-1004a095
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10049ed2(void *this,byte *param_1,undefined4 param_2,uint *param_3,int *param_4,int param_5,
            int param_6)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  BOOL BVar4;
  void *this_00;
  uint *this_01;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ushort in_FPUControlWord;
  uint local_18;
  undefined8 local_14;
  void *local_c;
  uint local_8;
  
  local_c = this;
  BVar4 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar4 == 0) {
    FUN_1003c823();
  }
  piVar2 = param_4;
  local_14 = CONCAT44(&local_18,(undefined4)local_14);
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_18 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_18 = (uint)in_FPUControlWord;
    local_8 = local_18 & 0xfffff0ff | 0x23f;
  }
  iVar7 = -0x7ff8ffa9;
  if (((param_4 != (int *)0x0) && (*param_4 = 0, param_3 != (uint *)0x0)) &&
     (iVar7 = -0x7ffbfef0, param_6 == 0)) {
    iVar7 = -0x7ff8fff2;
    piVar1 = *(int **)((int)this + 0x90);
    param_4 = *(int **)(*(int *)((int)this + 0x94) + 8);
    this_00 = (void *)FUN_1005cb85(0x13c);
    if (this_00 == (void *)0x0) {
      this_01 = (uint *)0x0;
    }
    else {
      this_01 = FUN_1004ba22(this_00,param_4,param_2,piVar1,param_3);
    }
    if (this_01 != (uint *)0x0) {
      param_3 = this_01;
      iVar5 = FUN_1004bef2(this_01,param_1,param_5);
      iVar7 = iVar5;
      if (-1 < iVar5) {
        if ((this_01[0x1c] & 0x10800) == 0x10000) {
          local_14 = 0;
          cVar3 = (**(code **)(**(int **)((int)local_c + 0x90) + 0x50))(this_01[4],&local_14);
          iVar7 = -0x7789fe84;
          if (cVar3 != '\0') {
            iVar7 = iVar5;
          }
        }
        if (-1 < iVar7) {
          iVar7 = FUN_1004bdc4(this_01,(int)param_1,piVar2);
          if (-1 < iVar7) {
            iVar7 = -0x7ff8fff2;
            uVar6 = FUN_10008208((void *)((int)local_c + 0xcc),&param_3);
            if ((char)uVar6 == '\0') {
              (**(code **)(*(int *)*piVar2 + 8))((int *)*piVar2);
              *piVar2 = 0;
              this_01 = (uint *)0x0;
            }
            else {
              iVar7 = 0;
              this_01 = param_3;
            }
            if (-1 < iVar7) goto LAB_1004a069;
          }
          if (this_01 != (uint *)0x0) {
            FUN_1004bb3e((int)this_01);
          }
        }
        if (-1 < iVar7) goto LAB_1004a069;
      }
      if (this_01 != (uint *)0x0) {
        FUN_1004bad7(this_01);
        FUN_1005cb9c(this_01);
      }
    }
  }
LAB_1004a069:
  param_3 = &local_18;
  LeaveCriticalSection(DAT_1006cbd0);
  return iVar7;
}

