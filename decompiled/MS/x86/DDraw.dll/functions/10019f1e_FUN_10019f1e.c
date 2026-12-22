/*
 * FUN_10019f1e at 10019f1e
 * undefined __thiscall FUN_10019f1e(void * this, int param_1, int param_2)
 * Address ranges: 10019f1e-1001a02d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10019f1e(void *this,int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  BOOL BVar3;
  LPRECT lprcDst;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
    FUN_10018e41(this);
  }
  if (*(int *)((int)this + 0x148) != 0) {
    uVar5 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    uVar6 = uVar5 * 0x20;
    uVar4 = uVar6 | 0x10;
    iVar1 = (int)(uVar5 & 0x1f) >> 3;
    pbVar2 = (byte *)((int)this + iVar1 + (uVar5 >> 5) * 4 + 0x1cc);
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar5 & 7));
    BVar3 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x5c) + uVar4));
    if (BVar3 == 0) {
      FUN_100197f3(this,param_1,param_2);
      lprcDst = (LPRECT)(*(int *)((int)this + 0x18c) + uVar4);
      UnionRect(lprcDst,lprcDst,(RECT *)(*(int *)((int)this + 0x5c) + uVar4));
      SetRectEmpty((LPRECT)(*(int *)((int)this + 0x5c) + uVar4));
    }
    else {
      BVar3 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x150) + uVar4));
      if ((BVar3 == 0) &&
         ((*(byte *)((int)this + iVar1 + (uVar5 >> 5) * 4 + 0x1cc) >> (uVar5 & 7) & 1) != 0)) {
        iVar1 = *(int *)((int)this + 0x150);
        FUN_1001958a(this,param_1,param_2,(float)*(int *)(uVar6 + 0x14 + iVar1),
                     (float)*(int *)(uVar6 + 0x18 + iVar1),(float)*(int *)(uVar6 + 0x1c + iVar1),0);
      }
    }
  }
  return;
}

