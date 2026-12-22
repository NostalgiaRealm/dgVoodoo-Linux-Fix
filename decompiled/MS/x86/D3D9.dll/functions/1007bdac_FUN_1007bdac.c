/*
 * FUN_1007bdac at 1007bdac
 * undefined __thiscall FUN_1007bdac(void * this, int * param_1)
 * Address ranges: 1007bdac-1007bedf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007bdac(void *this,int *param_1)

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
  
  if (*(int *)((int)this + -0x80) != 0) {
    uVar5 = 0;
    iVar4 = 0;
    do {
      if (param_1[iVar4] != *(int *)(*(int *)((int)this + -0x80) + iVar4 * 4)) {
        if ((*(int *)((int)this + -0x6c) == 0) && (*(char *)((int)this + 0xc9) != '\0')) {
          if ((*(int *)((int)this + 0x6c) == 0) || (*(int *)((int)this + 0x8c) == 0)) {
            FUN_1007a7e4((void *)((int)this + -0x88));
          }
          for (; uVar5 < *(uint *)((int)this + -100); uVar5 = uVar5 + 1) {
            for (uVar2 = 0; uVar2 < *(uint *)((int)this + -0x68); uVar2 = uVar2 + 1) {
              uVar6 = *(int *)((int)this + -0x5c) * uVar5 + uVar2;
              BVar3 = IsRectEmpty((RECT *)(*(int *)((int)this + -0x28) + 0xc + uVar6 * 0x1c));
              if (BVar3 == 0) {
                FUN_1007af81((void *)((int)this + -0x88),uVar2,uVar5);
                SetRectEmpty((LPRECT)(*(int *)((int)this + -0x28) + uVar6 * 0x1c + 0xc));
                yBottom = *(uint *)((int)this + -0x70) >> ((byte)uVar2 & 0x1f);
                xRight = *(uint *)((int)this + -0x74) >> ((byte)uVar2 & 0x1f);
                if (yBottom == 0) {
                  yBottom = 1;
                }
                if (xRight == 0) {
                  xRight = 1;
                }
                SetRect(&local_18,0,0,xRight,yBottom);
                FUN_1007b8d0((void *)((int)this + -0x88),uVar6,&local_18);
              }
              pbVar1 = (byte *)((int)this + ((int)(uVar6 & 0x1f) >> 3) + (uVar6 >> 5) * 4 + 0xe4);
              *pbVar1 = *pbVar1 | '\x01' << (uVar6 & 7);
            }
          }
        }
        FUN_10079e57(this,param_1);
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x100);
  }
  return;
}

