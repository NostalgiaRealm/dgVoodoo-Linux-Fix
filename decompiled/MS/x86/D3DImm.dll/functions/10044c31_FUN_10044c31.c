/*
 * FUN_10044c31 at 10044c31
 * int __thiscall FUN_10044c31(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 10044c31-10044fa2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __thiscall FUN_10044c31(void *this,undefined4 param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  ushort in_FPUControlWord;
  uint *local_30;
  uint local_2c;
  uint local_28;
  undefined4 **local_24;
  uint *local_20;
  uint local_1c;
  uint local_18;
  undefined4 **local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  BVar3 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar3 == 0) {
    FUN_1003c823();
  }
  iVar5 = -0x7ff8ffa9;
  iVar4 = -0x7ff8ffa9;
  if (((*(char *)((int)this + 0x1750) != '\0') && (*(char *)((int)this + 0x1751) != '\0')) &&
     (*(uint *)((int)this + 0x167c) <= *(uint *)((int)this + 0x1744))) {
    local_c = *(uint *)((int)this + 0x1740) -
              *(uint *)((int)this + 0x1740) % *(uint *)((int)this + 0x1680);
    iVar4 = 0;
    if (local_c != 0) {
      uVar1 = *(uint *)((int)this + 0x1734);
      bVar2 = true;
      local_20 = (uint *)(CONCAT31(local_20._1_3_,~(byte)(uVar1 >> 3)) & 0xffffff01);
      local_1c = CONCAT31(local_1c._1_3_,~(byte)(uVar1 >> 4)) & 0xffffff01;
      local_2c = *(uint *)((int)this + 0x1748);
      local_18 = CONCAT31(local_18._1_3_,~(byte)(uVar1 >> 2)) & 0xffffff01;
      local_10 = *(int *)((int)this + 0x1674);
      if (local_2c == 0) {
        local_14 = *(undefined4 ***)((int)this + 0x1678);
        BVar3 = TryEnterCriticalSection(DAT_1006cbd0);
        if (BVar3 == 0) {
          FUN_1003c823();
        }
        local_30 = &local_2c;
        local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
        local_2c = in_FPUControlWord | 0x80000000;
        if ((in_FPUControlWord & 0xf3f) != 0x23f) {
          local_2c = (uint)in_FPUControlWord;
          local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
        }
        if ((local_10 != 0) && (local_c < 0x10000)) {
          if (((int)local_14 < 1) || (6 < (int)local_14)) {
            bVar2 = false;
          }
          if ((bVar2) || (param_2 == 2)) {
            iVar5 = 0;
          }
          else {
            iVar5 = -0x7789fd20;
          }
          if (-1 < iVar5) {
            if ((*(int *)((int)this + 0x1688) == 3) && (param_2 != 2)) {
              iVar5 = -0x7789fd1f;
            }
            else {
              iVar5 = 0;
            }
            if ((*(int *)((int)this + 0x1688) != 3) && (bVar2)) {
              iVar4 = *(int *)((int)this + 0x18);
              iVar5 = *(int *)((int)this + 0x28);
              if (((iVar4 == 0) || (*(char *)(iVar4 + 9) == '\0')) &&
                 ((iVar5 == 0 || (*(char *)(iVar5 + 9) == '\0')))) {
                if (((iVar4 == 0) || (*(char *)(iVar4 + 8) == '\0')) &&
                   ((iVar5 == 0 || (*(char *)(iVar5 + 8) == '\0')))) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = -0x7789fe3e;
                }
              }
              else {
                iVar5 = -0x7789fe52;
              }
              if (-1 < iVar5) {
                iVar5 = FUN_10043058(this,(int)local_14,(int)this + 0x1684,local_10,local_c,0,0,
                                     param_2,(char)local_20,(byte)local_1c,(char)local_18);
              }
            }
          }
        }
        local_20 = &local_2c;
      }
      else {
        local_28 = *(uint *)((int)this + 0x174c);
        local_14 = *(undefined4 ***)((int)this + 0x1678);
        BVar3 = TryEnterCriticalSection(DAT_1006cbd0);
        if (BVar3 == 0) {
          FUN_1003c823();
        }
        local_24 = &local_30;
        local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
        local_30 = (uint *)(in_FPUControlWord | 0x80000000);
        if ((in_FPUControlWord & 0xf3f) != 0x23f) {
          local_30 = (uint *)(uint)in_FPUControlWord;
          local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
        }
        if ((local_10 != 0) && (local_c < 0x10000)) {
          if (((int)local_14 < 1) || (6 < (int)local_14)) {
            bVar2 = false;
          }
          if ((bVar2) || (param_2 == 2)) {
            iVar5 = 0;
          }
          else {
            iVar5 = -0x7789fd20;
          }
          if (-1 < iVar5) {
            if ((*(int *)((int)this + 0x1688) == 3) && (param_2 != 2)) {
              iVar5 = -0x7789fd1f;
            }
            else {
              iVar5 = 0;
            }
            if ((*(int *)((int)this + 0x1688) != 3) && (bVar2)) {
              iVar4 = *(int *)((int)this + 0x18);
              iVar5 = *(int *)((int)this + 0x28);
              if (((iVar4 == 0) || (*(char *)(iVar4 + 9) == '\0')) &&
                 ((iVar5 == 0 || (*(char *)(iVar5 + 9) == '\0')))) {
                if (((iVar4 == 0) || (*(char *)(iVar4 + 8) == '\0')) &&
                   ((iVar5 == 0 || (*(char *)(iVar5 + 8) == '\0')))) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = -0x7789fe3e;
                }
              }
              else {
                iVar5 = -0x7789fe52;
              }
              if (-1 < iVar5) {
                iVar5 = FUN_10043058(this,(int)local_14,(int)this + 0x1684,local_2c,local_28,
                                     local_10,local_c,param_2,(char)local_20,(byte)local_1c,
                                     (char)local_18);
              }
            }
          }
        }
        local_14 = &local_30;
      }
      LeaveCriticalSection(DAT_1006cbd0);
      iVar4 = 0;
      if (param_2 != 2) {
        iVar4 = iVar5;
      }
    }
  }
  lpCriticalSection = DAT_1006cbd0;
  *(undefined1 *)((int)this + 0x1750) = 0;
  LeaveCriticalSection(lpCriticalSection);
  return iVar4;
}

