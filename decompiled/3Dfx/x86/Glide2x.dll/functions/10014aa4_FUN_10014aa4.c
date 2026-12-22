/*
 * FUN_10014aa4 at 10014aa4
 * undefined __thiscall FUN_10014aa4(void * this, int param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6, int param_7, int param_8)
 * Address ranges: 10014aa4-10014bac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10014aa4(void *this,int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_EDX;
  uint uVar4;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    LOCK();
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
    UNLOCK();
    if (param_1 < *(int *)(*(int *)((int)this + 0x1c) + 0x797)) {
      uVar2 = FUN_10015113(param_5,param_6,param_7,param_8);
      if ((char)uVar2 != '\0') {
        uVar4 = param_3 & 0xfffffff8;
        if (*(uint *)(extraout_EDX + 0x793) < (param_3 & 0xfffffff8)) {
          uVar4 = *(uint *)(extraout_EDX + 0x793);
        }
        iVar3 = param_1 * 0x41;
        iVar1 = *(int *)((int)this + 0xc);
        if ((((*(byte *)(iVar3 + 400 + iVar1) != param_4) ||
             (*(uint *)(iVar3 + iVar1 + 0x170 + param_2 * 4) != uVar4)) ||
            (*(int *)(iVar3 + 0x188 + iVar1) != param_7)) ||
           (((*(int *)(iVar3 + 0x18c + iVar1) != param_8 ||
             (*(uint *)(iVar3 + 0x184 + iVar1) != param_6)) ||
            (param_3._0_1_ = '\0', *(uint *)(iVar3 + 0x180 + iVar1) != param_5)))) {
          param_3._0_1_ = '\x01';
        }
        *(uint *)(iVar3 + iVar1 + 0x170 + param_2 * 4) = uVar4;
        *(char *)(iVar3 + 400 + iVar1) = (char)param_4;
        *(int *)(iVar3 + 0x188 + iVar1) = param_7;
        *(int *)(iVar3 + 0x18c + iVar1) = param_8;
        *(uint *)(iVar3 + 0x184 + iVar1) = param_6;
        *(uint *)(iVar3 + 0x180 + iVar1) = param_5;
        FUN_100151be(this,param_1,(char)param_3);
      }
    }
    LOCK();
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + -1;
    UNLOCK();
  }
  return;
}

