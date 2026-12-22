/*
 * FUN_10030f1a at 10030f1a
 * char __thiscall FUN_10030f1a(void * this, char param_1)
 * Address ranges: 10030f1a-10030ff1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_10030f1a(void *this,char param_1)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int extraout_ECX;
  void *extraout_EDX;
  SIZE_T SVar5;
  
  cVar3 = FUN_10031e21((int)this + 0x150);
  if (cVar3 == '\0') {
    cVar3 = FUN_10031e09(extraout_ECX);
    if (cVar3 == '\0') {
      cVar3 = FUN_100064eb(extraout_EDX);
      if ((cVar3 != '\0') && ((*(uint *)((int)this + 0x19c) >> 2 & 1) != 0)) {
        FUN_10030e51(this,*(int *)(*(int *)((int)this + 4) + 0x20));
        puVar1 = (uint *)(*(int *)((int)this + 4) + 0x34);
        *puVar1 = *puVar1 | 1;
      }
    }
    else if (*(int *)((int)extraout_EDX + 0x20) == 0) {
      *(uint *)((int)extraout_EDX + 0x34) = *(uint *)((int)extraout_EDX + 0x34) | 0x10;
      if (param_1 != '\0') {
        FUN_10005029();
      }
      cVar3 = '\x01';
    }
    else {
      cVar3 = FUN_100064eb(extraout_EDX);
    }
  }
  else {
    SVar5 = (uint)*(ushort *)(*(int *)((int)this + 4) + 0xc) *
            *(int *)(*(int *)((int)this + 4) + 0x14);
    piVar4 = (int *)FUN_1006107e(SVar5);
    if (piVar4 != (int *)0x0) {
      iVar2 = *(int *)((int)this + 4);
      *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x28;
      *(undefined4 *)(iVar2 + 0xc4) = 0;
      *(int **)(iVar2 + 0x20) = piVar4;
      if ((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) {
        FUN_10061abc(piVar4,0,SVar5);
      }
      else {
        FUN_10030e51(this,(int)piVar4);
      }
    }
    cVar3 = piVar4 != (int *)0x0;
  }
  return cVar3;
}

