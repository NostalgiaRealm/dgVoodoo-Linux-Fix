/*
 * FUN_1002b507 at 1002b507
 * undefined __thiscall FUN_1002b507(void * this, char param_1, byte param_2)
 * Address ranges: 1002b507-1002b6bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002b507(void *this,char param_1,byte param_2)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  LPRECT lprcDst;
  int extraout_EDX;
  uint uVar5;
  int iVar6;
  RECT local_18;
  
  uVar3 = FUN_1001cd54(*(int *)(*(int *)((int)this + 0x138) + 0x2964));
  uVar4 = FUN_1001cd54(*(int *)(extraout_EDX + 0x2968));
  uVar5 = 0;
  iVar6 = 0;
  do {
    if (((param_1 != '\0') || (uVar5 == uVar3)) || (uVar5 == uVar4)) {
      if ((*(byte *)(iVar6 + 0x1be + (int)this) & 1) != 0) {
        if ((*(int *)((int)this + iVar6 + 0x1a0) == 0) && (*(int *)((int)this + iVar6 + 0x1a4) == 0)
           ) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          FUN_10019658(*(int *)((int)this + 0x138));
          FUN_1001cc22(this,uVar5,1,0,0,*(LONG *)(iVar6 + 0x15c + (int)this),
                       *(LONG *)(iVar6 + 0x160 + (int)this),0);
          FUN_1002aaac(this,(int *)((int)this + iVar6 + 0x13c),1,0);
          FUN_1001cae2(this,uVar5,*(int *)((int)this + iVar6 + 0x198),
                       *(int *)((int)this + iVar6 + 0x19c),*(char *)((int)this + iVar6 + 0x1b9),
                       *(char *)((int)this + iVar6 + 0x1bd),'\0','\0',
                       *(undefined1 *)((int)this + iVar6 + 0x1bb),
                       *(undefined4 *)((int)this + iVar6 + 0x1b0),
                       *(undefined4 *)((int)this + iVar6 + 0x1b4));
          FUN_1002226c((void *)((int)this + iVar6 + 0x13c),*(int *)(iVar6 + 0x160 + (int)this));
          FUN_10019708(*(int *)((int)this + 0x138));
        }
        else {
          local_18.right = *(LONG *)(iVar6 + 0x15c + (int)this);
          local_18.bottom = *(LONG *)(iVar6 + 0x160 + (int)this);
          lprcDst = (LPRECT)((int)this + iVar6 + 0x170);
          local_18.left = 0;
          local_18.top = 0;
          UnionRect(lprcDst,lprcDst,&local_18);
          FUN_1002aaac(this,(int *)((int)this + iVar6 + 0x13c),1,0);
          FUN_1002226c((void *)((int)this + iVar6 + 0x13c),*(int *)(iVar6 + 0x160 + (int)this));
          pbVar1 = (byte *)(iVar6 + 0x1be + (int)this);
          *pbVar1 = *pbVar1 & 0xfe;
        }
      }
      pbVar1 = (byte *)(iVar6 + 0x1be + (int)this);
      *pbVar1 = *pbVar1 | param_2;
    }
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 0x104;
  } while (uVar5 < 3);
  return;
}

