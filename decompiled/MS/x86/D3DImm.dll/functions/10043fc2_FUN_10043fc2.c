/*
 * FUN_10043fc2 at 10043fc2
 * int __thiscall FUN_10043fc2(void * this, int param_1, int param_2, int param_3, uint param_4, int param_5, uint param_6, uint param_7)
 * Address ranges: 10043fc2-10044172
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10043fc2(void *this,int param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
            uint param_7)

{
  int iVar1;
  bool bVar2;
  void *this_00;
  BOOL BVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  ushort in_FPUControlWord;
  uint local_c4 [44];
  uint local_14;
  uint local_10;
  void *local_c;
  uint local_8;
  
  bVar2 = true;
  local_8 = 0x1c4;
  if (param_2 == 1) {
    local_8 = 0x112;
  }
  else if (param_2 == 2) {
    local_8 = 0x1e2;
  }
  local_c = this;
  if (*(uint *)((int)this + 0x44) != local_8) {
    FUN_10042d7b((void *)((int)this + 0x940),local_c4,&local_8);
    puVar5 = local_c4;
    puVar6 = (uint *)((int)this + 0x44);
    for (iVar4 = 0x2c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  this_00 = local_c;
  local_c = (void *)(CONCAT31(local_c._1_3_,~(byte)(param_7 >> 2)) & 0xffffff01);
  local_8 = CONCAT31(local_8._1_3_,~(byte)(param_7 >> 4)) & 0xffffff01;
  local_10 = CONCAT31(local_10._1_3_,~(byte)(param_7 >> 3)) & 0xffffff01;
  BVar3 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar3 == 0) {
    FUN_1003c823();
  }
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
  }
  iVar4 = -0x7ff8ffa9;
  if (((param_3 != 0) && (param_5 != 0)) && (param_6 < 0x10000)) {
    if ((param_1 < 1) || (6 < param_1)) {
      bVar2 = false;
    }
    iVar4 = 0;
    if ((*(int *)((int)this_00 + 0x48) != 3) && (bVar2)) {
      iVar4 = *(int *)((int)this_00 + 0x18);
      iVar1 = *(int *)((int)this_00 + 0x28);
      if (((iVar4 == 0) || (*(char *)(iVar4 + 9) == '\0')) &&
         ((iVar1 == 0 || (*(char *)(iVar1 + 9) == '\0')))) {
        if (((iVar4 == 0) || (*(char *)(iVar4 + 8) == '\0')) &&
           ((iVar1 == 0 || (*(char *)(iVar1 + 8) == '\0')))) {
          iVar4 = 0;
        }
        else {
          iVar4 = -0x7789fe3e;
        }
      }
      else {
        iVar4 = -0x7789fe52;
      }
      if (-1 < iVar4) {
        iVar4 = FUN_10043058(this_00,param_1,(int)this_00 + 0x44,param_3,param_4,param_5,param_6,2,
                             (char)local_10,(byte)local_8,(char)local_c);
      }
    }
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return iVar4;
}

