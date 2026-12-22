/*
 * FUN_100044d4 at 100044d4
 * undefined __thiscall FUN_100044d4(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7)
 * Address ranges: 100044d4-100045cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100044d4(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
            uint param_7)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *this_00;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    cVar2 = FUN_1000420a(param_3,param_4,param_5,param_6);
    if (cVar2 != '\0') {
      bVar3 = FUN_10004e61(this_00,3);
      if (bVar3) {
        iVar5 = *(int *)((int)this + 0xc);
        iVar4 = FUN_1000423b(param_7,param_3 + 1,param_4,param_5,param_6);
        iVar4 = iVar4 + *(int *)(param_1 * 0x4e8 + 0x31c + iVar5) + param_2;
        iVar5 = FUN_1000423b(param_7,param_3,param_3,param_5,param_6);
        uVar6 = FUN_100041c9(param_3,param_5);
        (**(code **)(**(int **)((int)this + 0xc) + 0x68))
                  (param_1,iVar4,iVar4 + iVar5,uVar6 >> 0x10,uVar6 & 0xffff,param_6);
        *(uint *)(*(int *)((int)this + 0xc) + 0x16a) = uVar6 >> 0x10;
        *(uint *)(*(int *)((int)this + 0xc) + 0x16e) = uVar6 & 0xffff;
        *(int *)(*(int *)((int)this + 0xc) + 0x172) = iVar4;
        *(int *)(*(int *)((int)this + 0xc) + 0x176) = iVar4 + iVar5;
        *(uint *)(*(int *)((int)this + 0xc) + 0x17a) = param_6;
      }
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

