/*
 * FUN_10022f87 at 10022f87
 * undefined __thiscall FUN_10022f87(void * this, char param_1, byte param_2)
 * Address ranges: 10022f87-10023133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10022f87(void *this,char param_1,byte param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  LPRECT lprcDst;
  uint uVar5;
  int iVar6;
  RECT local_18;
  
  uVar2 = FUN_100118b2(this,*(int *)(*(int *)((int)this + 0x138) + 0x2b1c));
  uVar3 = FUN_100118b2(this,*(int *)(*(int *)((int)this + 0x138) + 0x2b20));
  uVar5 = 0;
  iVar6 = 0;
  do {
    if (((param_1 != '\0') || (uVar5 == uVar2)) || (uVar5 == uVar3)) {
      if ((*(byte *)(iVar6 + 0x1be + (int)this) & 1) != 0) {
        uVar4 = FUN_10016501((int)this + iVar6 + 0x13c);
        if ((char)uVar4 == '\0') {
          local_18.right = *(LONG *)(iVar6 + 0x15c + (int)this);
          local_18.bottom = *(LONG *)(iVar6 + 0x160 + (int)this);
          lprcDst = (LPRECT)((int)this + iVar6 + 0x170);
          local_18.left = 0;
          local_18.top = 0;
          UnionRect(lprcDst,lprcDst,&local_18);
          FUN_10022523(this,(int *)((int)this + iVar6 + 0x13c),1,0);
          FUN_10016302((void *)((int)this + iVar6 + 0x13c),*(int *)(iVar6 + 0x160 + (int)this));
          pbVar1 = (byte *)(iVar6 + 0x1be + (int)this);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        else {
          FUN_1000ceea(*(int *)((int)this + 0x138));
          FUN_10011780(this,uVar5,1,0,0,*(LONG *)(iVar6 + 0x15c + (int)this),
                       *(LONG *)(iVar6 + 0x160 + (int)this),0);
          FUN_10022523(this,(int *)((int)this + iVar6 + 0x13c),1,0);
          FUN_10011640(this,uVar5,*(int *)((int)this + iVar6 + 0x198),
                       *(int *)((int)this + iVar6 + 0x19c),*(char *)((int)this + iVar6 + 0x1b9),
                       *(char *)((int)this + iVar6 + 0x1bd),'\0','\0',
                       *(undefined1 *)((int)this + iVar6 + 0x1bb),
                       *(undefined4 *)((int)this + iVar6 + 0x1b0),
                       *(undefined4 *)((int)this + iVar6 + 0x1b4));
          FUN_10016302((void *)((int)this + iVar6 + 0x13c),*(int *)(iVar6 + 0x160 + (int)this));
          FUN_1000cf9a(*(int *)((int)this + 0x138));
        }
      }
      pbVar1 = (byte *)(iVar6 + 0x1be + (int)this);
      *pbVar1 = *pbVar1 | param_2;
    }
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 0x104;
  } while (uVar5 < 7);
  return;
}

