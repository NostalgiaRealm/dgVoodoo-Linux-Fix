/*
 * FUN_1008670d at 1008670d
 * undefined __thiscall FUN_1008670d(void * this, undefined4 * param_1)
 * Address ranges: 1008670d-10086831
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008670d(void *this,undefined4 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  BOOL BVar3;
  uint yBottom;
  int iVar4;
  uint xRight;
  uint uVar5;
  uint uVar6;
  tagRECT local_18;
  
  uVar5 = 0;
  iVar4 = 0;
  do {
    if (param_1[iVar4] != *(int *)(*(int *)((int)this + 8) + iVar4 * 4)) {
      if ((*(int *)((int)this + 0x1c) == 0) && (*(char *)((int)this + 0x1bd) != '\0')) {
        if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
          FUN_100860d6(this);
        }
        for (; uVar5 < *(uint *)((int)this + 0x24); uVar5 = uVar5 + 1) {
          for (uVar2 = 0; uVar2 < *(uint *)((int)this + 0x20); uVar2 = uVar2 + 1) {
            uVar6 = *(int *)((int)this + 0x2c) * uVar5 + uVar2;
            BVar3 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x5c) + 0x10 + uVar6 * 0x20));
            if (BVar3 == 0) {
              FUN_10086a9b(this,uVar2,uVar5);
              SetRectEmpty((LPRECT)(*(int *)((int)this + 0x5c) + uVar6 * 0x20 + 0x10));
              yBottom = *(uint *)((int)this + 0x18) >> ((byte)uVar2 & 0x1f);
              xRight = *(uint *)((int)this + 0x14) >> ((byte)uVar2 & 0x1f);
              if (yBottom == 0) {
                yBottom = 1;
              }
              if (xRight == 0) {
                xRight = 1;
              }
              SetRect(&local_18,0,0,xRight,yBottom);
              FUN_100872d6(this,uVar6,&local_18);
            }
            pbVar1 = (byte *)((int)this + ((int)(uVar6 & 0x1f) >> 3) + (uVar6 >> 5) * 4 + 0x1d8);
            *pbVar1 = *pbVar1 | '\x01' << (uVar6 & 7);
          }
        }
      }
      FUN_10084819(this,param_1);
      return;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x100);
  return;
}

