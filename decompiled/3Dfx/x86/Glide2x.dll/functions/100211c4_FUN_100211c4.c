/*
 * FUN_100211c4 at 100211c4
 * undefined __thiscall FUN_100211c4(void * this, char param_1, byte param_2)
 * Address ranges: 100211c4-10021301
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100211c4(void *this,char param_1,byte param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int extraout_EDX;
  uint uVar5;
  int iVar6;
  
  uVar2 = FUN_1001c9bb(*(int *)(*(int *)((int)this + 0x138) + 0x2964));
  uVar3 = FUN_1001c9bb(*(int *)(extraout_EDX + 0x2968));
  uVar5 = 0;
  iVar6 = 0;
  do {
    if (((param_1 != '\0') || (uVar5 == uVar2)) || (uVar5 == uVar3)) {
      if ((*(byte *)(iVar6 + 0x1c2 + (int)this) & 1) != 0) {
        piVar4 = (int *)((int)this + iVar6 + 0x140);
        if ((*(int *)((int)this + iVar6 + 0x1a4) == 0) && (piVar4[0x1a] == 0)) {
          FUN_10020790(this,piVar4,1,0);
          pbVar1 = (byte *)(iVar6 + 0x1c2 + (int)this);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        else {
          FUN_1001c889(this,uVar5,1,0,0,*(LONG *)((int)this + iVar6 + 0x160),
                       *(LONG *)(iVar6 + 0x164 + (int)this),0);
          FUN_10020790(this,(int *)((int)this + iVar6 + 0x140),1,0);
          FUN_1001c749(this,uVar5,*(int *)((int)this + iVar6 + 0x19c),
                       *(int *)((int)this + iVar6 + 0x1a0),*(char *)((int)this + iVar6 + 0x1bd),
                       *(char *)((int)this + iVar6 + 0x1c1),'\0','\0',
                       *(undefined1 *)((int)this + iVar6 + 0x1bf),
                       *(undefined4 *)((int)this + iVar6 + 0x1b4),
                       *(undefined4 *)((int)this + iVar6 + 0x1b8));
          FUN_10021ed3((void *)((int)this + iVar6 + 0x140),*(int *)(iVar6 + 0x164 + (int)this));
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

