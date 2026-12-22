/*
 * FUN_1001e753 at 1001e753
 * undefined __thiscall FUN_1001e753(void * this, char param_1, byte param_2)
 * Address ranges: 1001e753-1001e8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001e753(void *this,char param_1,byte param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  LPRECT lprcDst;
  uint uVar5;
  int iVar6;
  RECT local_18;
  
  uVar2 = FUN_10010571(this,*(int *)(*(int *)((int)this + 0x138) + 0x29e0));
  uVar3 = FUN_10010571(this,*(int *)(*(int *)((int)this + 0x138) + 0x29e4));
  uVar5 = 0;
  iVar6 = 0;
  do {
    if (((param_1 != '\0') || (uVar5 == uVar2)) || (uVar5 == uVar3)) {
      if ((*(byte *)(iVar6 + 0x1be + (int)this) & 1) != 0) {
        uVar4 = FUN_10014ed7((int)this + iVar6 + 0x13c);
        if ((char)uVar4 == '\0') {
          local_18.right = *(LONG *)(iVar6 + 0x15c + (int)this);
          local_18.bottom = *(LONG *)(iVar6 + 0x160 + (int)this);
          lprcDst = (LPRECT)((int)this + iVar6 + 0x170);
          local_18.left = 0;
          local_18.top = 0;
          UnionRect(lprcDst,lprcDst,&local_18);
          FUN_1001dcf8(this,(int *)((int)this + iVar6 + 0x13c),1,0);
          FUN_10014cd8((void *)((int)this + iVar6 + 0x13c),*(int *)(iVar6 + 0x160 + (int)this));
          pbVar1 = (byte *)(iVar6 + 0x1be + (int)this);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        else {
          FUN_1000c6af(*(int *)((int)this + 0x138));
          FUN_1001043f(this,uVar5,1,0,0,*(LONG *)(iVar6 + 0x15c + (int)this),
                       *(LONG *)(iVar6 + 0x160 + (int)this),0);
          FUN_1001dcf8(this,(int *)((int)this + iVar6 + 0x13c),1,0);
          FUN_100102ff(this,uVar5,*(int *)((int)this + iVar6 + 0x198),
                       *(int *)((int)this + iVar6 + 0x19c),*(char *)((int)this + iVar6 + 0x1b9),
                       *(char *)((int)this + iVar6 + 0x1bd),'\0','\0',
                       *(undefined1 *)((int)this + iVar6 + 0x1bb),
                       *(undefined4 *)((int)this + iVar6 + 0x1b0),
                       *(undefined4 *)((int)this + iVar6 + 0x1b4));
          FUN_10014cd8((void *)((int)this + iVar6 + 0x13c),*(int *)(iVar6 + 0x160 + (int)this));
          FUN_1000c75f(*(int *)((int)this + 0x138));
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

