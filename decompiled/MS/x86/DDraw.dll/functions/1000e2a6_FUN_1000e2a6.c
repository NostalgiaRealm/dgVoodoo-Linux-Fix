/*
 * FUN_1000e2a6 at 1000e2a6
 * undefined __thiscall FUN_1000e2a6(void * this, int param_1, int param_2)
 * Address ranges: 1000e2a6-1000e3f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000e2a6(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  BOOL BVar5;
  LPRECT lprcDst;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if ((*(int *)((int)this + 0xf4) == 0) || (*(int *)((int)this + 0x114) == 0)) {
    FUN_1000d347(this);
  }
  if (*(int *)((int)this + 0xf4) != 0) {
    uVar6 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    iVar7 = uVar6 * 0x1c;
    pbVar4 = (byte *)((int)this + ((int)(uVar6 & 0x1f) >> 3) + (uVar6 >> 5) * 4 + 0x160);
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar6 & 7));
    iVar8 = iVar7 + 0xc;
    BVar5 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x60) + iVar8));
    if (BVar5 == 0) {
      FUN_1000dac4(this,param_1,param_2);
      lprcDst = (LPRECT)(*(int *)((int)this + 0x120) + iVar8);
      UnionRect(lprcDst,lprcDst,(RECT *)(*(int *)((int)this + 0x60) + iVar8));
      SetRectEmpty((LPRECT)(*(int *)((int)this + 0x60) + iVar8));
    }
    else if (*(int *)((int)this + 0x80) != 0) {
      BVar5 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x80) + iVar8));
      if (BVar5 == 0) {
        iVar8 = *(int *)((int)this + 0x80);
        iVar1 = *(int *)(iVar7 + 0x10 + iVar8);
        iVar2 = *(int *)(iVar7 + 0x14 + iVar8);
        iVar3 = *(int *)(iVar7 + 0x18 + iVar8);
        FUN_1000b17f(this,*(int **)((int)this + 0xf4),*(int **)((int)this + 0x74),param_1,param_2,
                     (RECT *)(iVar7 + 0xc + iVar8));
        FUN_1000d8d0(this,param_1,param_2,(float)iVar1,(float)iVar2,(float)iVar3,0);
      }
    }
  }
  return;
}

