/*
 * FUN_1004498a at 1004498a
 * int __stdcall FUN_1004498a(int param_1, void * param_2, undefined4 param_3, undefined4 param_4, int param_5, uint param_6, uint param_7)
 * Address ranges: 1004498a-10044b23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004498a(int param_1,void *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                uint param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  BOOL BVar4;
  int extraout_ECX;
  uint extraout_EDX;
  int iVar5;
  int iVar6;
  ushort in_FPUControlWord;
  uint local_18;
  uint local_14;
  uint local_10;
  uint *local_c;
  void *local_8;
  
  cVar3 = FUN_1004303a((int)param_2,~(byte)(param_7 >> 2) & 1);
  local_10 = CONCAT31(local_10._1_3_,~(byte)(extraout_EDX >> 4)) & 0xffffff01;
  local_14 = CONCAT31(local_14._1_3_,~(byte)(extraout_EDX >> 3)) & 0xffffff01;
  BVar4 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar4 == 0) {
    FUN_1003c823();
  }
  local_c = &local_18;
  local_18 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_18 = (uint)in_FPUControlWord;
  }
  iVar6 = -0x7ff8ffa9;
  if ((param_2 != (void *)0x0) && (param_5 != 0)) {
    LOCK();
    *(int *)((int)param_2 + 0x1c) = *(int *)((int)param_2 + 0x1c) + 1;
    UNLOCK();
    uVar1 = *(uint *)((int)param_2 + 0x78);
    if ((uVar1 != 0) && ((iVar6 = -0x7789fd20, 0 < param_1 && (param_1 < 7)))) {
      local_c = *(uint **)((int)param_2 + 4);
      iVar5 = 0;
      if (*(int *)((int)param_2 + 0xc) == 0) {
        FUN_1004bd6e(param_2,param_6);
        iVar5 = FUN_1004bcfa(extraout_ECX);
      }
      iVar6 = *(int *)((int)local_8 + 0x28);
      iVar2 = *(int *)((int)local_8 + 0x18);
      if (((iVar2 == 0) || (*(char *)(iVar2 + 9) == '\0')) &&
         ((iVar6 == 0 || (*(char *)(iVar6 + 9) == '\0')))) {
        if (((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) &&
           ((iVar6 == 0 || (*(char *)(iVar6 + 8) == '\0')))) {
          iVar6 = 0;
        }
        else {
          iVar6 = -0x7789fe3e;
        }
      }
      else {
        iVar6 = -0x7789fe52;
      }
      if (-1 < iVar6) {
        iVar6 = FUN_10043416(local_8,param_1,(int)param_2 + 0x7c,iVar5,0,(int)local_c,uVar1,param_5,
                             param_6,3,(char)local_14,cVar3,(byte)local_10,cVar3,'\x01');
      }
    }
    LOCK();
    *(int *)((int)param_2 + 0x1c) = *(int *)((int)param_2 + 0x1c) + -1;
    UNLOCK();
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return iVar6;
}

