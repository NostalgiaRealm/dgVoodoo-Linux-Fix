/*
 * FUN_1001557a at 1001557a
 * undefined __thiscall FUN_1001557a(void * this, char param_1, byte param_2)
 * Address ranges: 1001557a-100156b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001557a(void *this,char param_1,byte param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *extraout_ECX;
  uint uVar5;
  int iVar6;
  
  uVar2 = FUN_100118b2(this,*(int *)(*(int *)((int)this + 0x138) + 0x2b1c));
  uVar3 = FUN_100118b2(this,*(int *)(*(int *)((int)this + 0x138) + 0x2b20));
  uVar5 = 0;
  iVar6 = 0;
  do {
    if (((param_1 != '\0') || (uVar5 == uVar2)) || (uVar5 == uVar3)) {
      if ((*(byte *)(iVar6 + 0x1c2 + (int)this) & 1) != 0) {
        uVar4 = FUN_10016501((int)this + iVar6 + 0x140);
        if ((char)uVar4 == '\0') {
          FUN_10014b3d(this,extraout_ECX,1,0);
          pbVar1 = (byte *)(iVar6 + 0x1c2 + (int)this);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        else {
          FUN_10011780(this,uVar5,1,0,0,*(LONG *)((int)this + iVar6 + 0x160),
                       *(LONG *)(iVar6 + 0x164 + (int)this),0);
          FUN_10014b3d(this,(int *)((int)this + iVar6 + 0x140),1,0);
          FUN_10011640(this,uVar5,*(int *)((int)this + iVar6 + 0x19c),
                       *(int *)((int)this + iVar6 + 0x1a0),*(char *)((int)this + iVar6 + 0x1bd),
                       *(char *)((int)this + iVar6 + 0x1c1),'\0','\0',
                       *(undefined1 *)((int)this + iVar6 + 0x1bf),
                       *(undefined4 *)((int)this + iVar6 + 0x1b4),
                       *(undefined4 *)((int)this + iVar6 + 0x1b8));
          FUN_10016302((void *)((int)this + iVar6 + 0x140),*(int *)(iVar6 + 0x164 + (int)this));
        }
      }
      pbVar1 = (byte *)(iVar6 + 0x1c2 + (int)this);
      *pbVar1 = *pbVar1 | param_2;
    }
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 0x120;
  } while (uVar5 < 7);
  return;
}

