/*
 * FUN_1002155d at 1002155d
 * undefined __thiscall FUN_1002155d(void * this, char param_1, byte param_2)
 * Address ranges: 1002155d-1002169a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002155d(void *this,char param_1,byte param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int extraout_EDX;
  uint uVar5;
  int iVar6;
  
  uVar2 = FUN_1001cd54(*(int *)(*(int *)((int)this + 0x138) + 0x2964));
  uVar3 = FUN_1001cd54(*(int *)(extraout_EDX + 0x2968));
  uVar5 = 0;
  iVar6 = 0;
  do {
    if (((param_1 != '\0') || (uVar5 == uVar2)) || (uVar5 == uVar3)) {
      if ((*(byte *)(iVar6 + 0x1c2 + (int)this) & 1) != 0) {
        piVar4 = (int *)((int)this + iVar6 + 0x140);
        if ((*(int *)((int)this + iVar6 + 0x1a4) == 0) && (piVar4[0x1a] == 0)) {
          FUN_10020b29(this,piVar4,1,0);
          pbVar1 = (byte *)(iVar6 + 0x1c2 + (int)this);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        else {
          FUN_1001cc22(this,uVar5,1,0,0,*(LONG *)((int)this + iVar6 + 0x160),
                       *(LONG *)(iVar6 + 0x164 + (int)this),0);
          FUN_10020b29(this,(int *)((int)this + iVar6 + 0x140),1,0);
          FUN_1001cae2(this,uVar5,*(int *)((int)this + iVar6 + 0x19c),
                       *(int *)((int)this + iVar6 + 0x1a0),*(char *)((int)this + iVar6 + 0x1bd),
                       *(char *)((int)this + iVar6 + 0x1c1),'\0','\0',
                       *(undefined1 *)((int)this + iVar6 + 0x1bf),
                       *(undefined4 *)((int)this + iVar6 + 0x1b4),
                       *(undefined4 *)((int)this + iVar6 + 0x1b8));
          FUN_1002226c((void *)((int)this + iVar6 + 0x140),*(int *)(iVar6 + 0x164 + (int)this));
        }
      }
      pbVar1 = (byte *)(iVar6 + 0x1c2 + (int)this);
      *pbVar1 = *pbVar1 | param_2;
    }
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 0x120;
  } while (uVar5 < 3);
  return;
}

