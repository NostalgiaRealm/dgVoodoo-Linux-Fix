/*
 * FUN_1003f69e at 1003f69e
 * char __thiscall FUN_1003f69e(void * this, uint param_1, char param_2)
 * Address ranges: 1003f69e-1003f743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1003f69e(void *this,uint param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  cVar1 = '\x01';
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  uVar2 = FUN_1003fcb8(this,&param_1);
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_1003fc69(this,&param_1);
    if (iVar3 != 0) {
      if (param_2 != '\0') {
        cVar1 = FUN_1003f43f(iVar3,0xffffffff);
        if (cVar1 == '\0') goto LAB_1003f732;
      }
      uVar2 = param_1;
      uVar5 = (int)param_1 >> 0x1f;
      uVar4 = FUN_1003ff11(this,param_1,uVar5);
      if (((uVar4 != *(uint *)((int)this + 8)) && (*(uint *)(*(int *)this + uVar4 * 0x10) == uVar2))
         && (*(uint *)(*(int *)this + 4 + uVar4 * 0x10) == uVar5)) {
        FUN_1003fec0(this,uVar4);
      }
    }
  }
LAB_1003f732:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return cVar1;
}

