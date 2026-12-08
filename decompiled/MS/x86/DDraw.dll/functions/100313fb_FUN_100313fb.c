/*
 * FUN_100313fb at 100313fb
 * char __thiscall FUN_100313fb(void * this, char param_1)
 * Address ranges: 100313fb-100314d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_100313fb(void *this,char param_1)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int extraout_ECX;
  void *extraout_EDX;
  SIZE_T SVar5;
  
  cVar3 = FUN_10032312((int)this + 0x150);
  if (cVar3 == '\0') {
    cVar3 = FUN_100322fa(extraout_ECX);
    if (cVar3 == '\0') {
      cVar3 = FUN_10006653(extraout_EDX);
      if ((cVar3 != '\0') && ((*(uint *)((int)this + 0x19c) >> 2 & 1) != 0)) {
        FUN_1003132f(this,*(int *)(*(int *)((int)this + 4) + 0x20));
        puVar1 = (uint *)(*(int *)((int)this + 4) + 0x34);
        *puVar1 = *puVar1 | 1;
      }
    }
    else if (*(int *)((int)extraout_EDX + 0x20) == 0) {
      *(uint *)((int)extraout_EDX + 0x34) = *(uint *)((int)extraout_EDX + 0x34) | 0x10;
      if (param_1 != '\0') {
        FUN_10005167();
      }
      cVar3 = '\x01';
    }
    else {
      cVar3 = FUN_10006653(extraout_EDX);
    }
  }
  else {
    SVar5 = (uint)*(ushort *)(*(int *)((int)this + 4) + 0xc) *
            *(int *)(*(int *)((int)this + 4) + 0x14);
    piVar4 = (int *)FUN_10060f0e(SVar5);
    if (piVar4 != (int *)0x0) {
      iVar2 = *(int *)((int)this + 4);
      *(undefined4 *)(iVar2 + 0xc4) = 0;
      *(int **)(iVar2 + 0x20) = piVar4;
      *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x28;
      if ((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) {
        FUN_10061055(piVar4,0,SVar5);
      }
      else {
        FUN_1003132f(this,(int)piVar4);
      }
    }
    cVar3 = piVar4 != (int *)0x0;
  }
  return cVar3;
}

