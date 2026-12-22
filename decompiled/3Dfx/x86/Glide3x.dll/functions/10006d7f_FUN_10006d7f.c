/*
 * FUN_10006d7f at 10006d7f
 * undefined __thiscall FUN_10006d7f(void * this, int param_1, uint param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, int param_8)
 * Address ranges: 10006d7f-10006eb6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10006d7f(void *this,int param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  char cVar2;
  int extraout_ECX;
  int iVar3;
  int extraout_EDX;
  uint uVar4;
  undefined1 local_c;
  undefined4 local_8;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    LOCK();
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
    UNLOCK();
    if (param_1 < *(int *)(*(int *)((int)this + 0x1c) + 0x797)) {
      cVar2 = FUN_1000420a(param_5,param_6,param_7,param_8);
      if (cVar2 != '\0') {
        uVar4 = param_3 & 0xfffffff8;
        if (*(uint *)(extraout_ECX + 0x793) < (param_3 & 0xfffffff8)) {
          uVar4 = *(uint *)(extraout_ECX + 0x793);
        }
        iVar3 = extraout_EDX * 0x55;
        iVar1 = *(int *)((int)this + 0xc);
        if ((((*(byte *)(iVar3 + 0x1e2 + iVar1) == param_4) &&
             (local_8 = 3 - param_2,
             *(uint *)(iVar3 + iVar1 + 0x1c2 + (~-(uint)(3 < param_2) & local_8) * 4) == uVar4)) &&
            (*(int *)(iVar3 + 0x1da + iVar1) == param_7)) &&
           (((*(int *)(iVar3 + 0x1de + iVar1) == param_8 &&
             (*(int *)(iVar3 + 0x1d6 + iVar1) == param_6)) &&
            (*(int *)(iVar3 + 0x1d2 + iVar1) == param_5)))) {
          local_c = '\0';
        }
        else {
          local_8 = 3 - param_2;
          local_c = '\x01';
        }
        *(uint *)(iVar3 + iVar1 + 0x1c2 + (~-(uint)(3 < param_2) & local_8) * 4) = uVar4;
        *(char *)(iVar3 + 0x1e2 + iVar1) = (char)param_4;
        *(int *)(iVar3 + 0x1da + iVar1) = param_7;
        *(int *)(iVar3 + 0x1de + iVar1) = param_8;
        *(int *)(iVar3 + 0x1d6 + iVar1) = param_6;
        *(int *)(iVar3 + 0x1d2 + iVar1) = param_5;
        FUN_1000507f(this,param_1,local_c);
      }
    }
    LOCK();
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + -1;
    UNLOCK();
  }
  return;
}

