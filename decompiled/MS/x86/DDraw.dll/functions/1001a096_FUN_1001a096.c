/*
 * FUN_1001a096 at 1001a096
 * undefined __thiscall FUN_1001a096(void * this, uint param_1, int param_2)
 * Address ranges: 1001a096-1001a3eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a096(void *this,uint param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  void *this_00;
  LPRECT lprcDst;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint xRight;
  int iVar8;
  uint uVar9;
  uint uVar10;
  tagRECT local_18;
  
  cVar2 = FUN_100186dd((int)this);
  if (cVar2 == '\0') {
    FUN_10015aa4(this_00,param_1,param_2);
  }
  else {
    uVar10 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    if ((*(int *)((int)this + 0x148) != 0) &&
       ((*(byte *)((int)this + ((int)(uVar10 & 0x1f) >> 3) + (uVar10 >> 5) * 4 + 0x1cc) >>
         (uVar10 & 7) & 1) == 0)) {
      iVar8 = uVar10 * 0x20;
      BVar3 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x150) + 0x10 + iVar8));
      if (BVar3 == 0) {
        iVar5 = *(int *)((int)this + 0x150);
        FUN_1001958a(this,param_1,param_2,(float)*(int *)(iVar8 + 0x14 + iVar5),
                     (float)*(int *)(iVar8 + 0x18 + iVar5),(float)*(int *)(iVar8 + 0x1c + iVar5),1);
      }
    }
    uVar9 = uVar10 * 0x20 | 0x10;
    BVar3 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x5c) + uVar9));
    if (BVar3 == 0) {
      if (*(int *)((int)this + 0x148) != 0) {
        lprcDst = (LPRECT)(*(int *)((int)this + 0x18c) + uVar9);
        UnionRect(lprcDst,lprcDst,(RECT *)(*(int *)((int)this + 0x5c) + uVar9));
        cVar2 = FUN_10006946(*(int *)((int)this + 0x34));
        if (cVar2 == '\0') {
          if (*(int *)((int)this + 0x58) != 0) {
            iVar8 = 0x58;
            if (*(int *)((int)this + 0x1c) != 0x15) {
              iVar8 = 0x48;
            }
            FUN_10012783(*(void **)((int)this + 0xe0),(int)this + 0x48,(int)this + 0x48,
                         *(uint *)((int)this + 0x58),*(uint *)((int)this + 0x54),0,0,uVar10,0,0,
                         uVar10,0,0,*(undefined4 *)((int)*(void **)((int)this + 0xe0) + iVar8),0,0,
                         (int *)(*(int *)((int)this + 0x5c) + uVar9),*(uint *)((int)this + 0x138),1,
                         '\x01','\0');
          }
          pbVar1 = (byte *)((int)this + ((int)(uVar10 & 0x1f) >> 3) + (uVar10 >> 5) * 4 + 0x1c0);
          *pbVar1 = *pbVar1 | '\x01' << (uVar10 & 7);
          FUN_100197f3(this,param_1,param_2);
          iVar8 = extraout_ECX;
        }
        else {
          FUN_1001902d(this,param_1,param_2,2);
          uVar4 = *(int *)((int)this + 0x2c) * param_2 + param_1;
          FUN_10012ac0(*(void **)((int)this + 0xe0),(int)this + 0x178,(int)this + 0x13c,uVar4,uVar4)
          ;
          iVar8 = (int)this + 0x13c;
          if (((&DAT_10062a58)[*(int *)((int)this + 0x1c)] != '\0') &&
             (iVar5 = FUN_100186f5((int)this), iVar8 = extraout_ECX_00,
             (&DAT_10062a58)[iVar5] != '\0')) {
            iVar8 = *(int *)((int)this + 0x10) * 0x18;
            if (*(char *)(iVar8 + 0x531 + *(int *)((int)this + 0x40)) != '\0') {
              uVar4 = (*(int *)((int)this + 0x24) + param_2) * *(int *)((int)this + 0x2c) + param_1;
              FUN_10012ac0(*(void **)((int)this + 0xe0),(int)this + 0x178,(int)this + 0x13c,uVar4,
                           uVar4);
              iVar8 = extraout_ECX_01;
            }
          }
        }
        if (*(int *)((int)this + 0x90) != 0) {
          FUN_100158ba(this,(int)this + 0x84,(int)this + 0x13c,iVar8,iVar8,param_1,param_2,
                       (RECT *)(*(int *)((int)this + 0x18c) + uVar9));
          *(undefined4 *)((int)this + 0xe8) = 0;
          *(undefined4 *)((int)this + 0xec) = 0;
        }
      }
      SetRectEmpty((LPRECT)(*(int *)((int)this + 0x5c) + uVar9));
    }
    else {
      uVar4 = uVar10 & 0x1f;
      if ((*(byte *)((int)this + ((int)uVar4 >> 3) + (uVar10 >> 5) * 4 + 0x1cc) >> (uVar10 & 7) & 1)
          == 0) {
        if (*(int *)((int)this + 0x148) != 0) {
          uVar6 = *(uint *)((int)this + 0x14) >> ((byte)param_1 & 0x1f);
          xRight = 1;
          if (uVar6 != 0) {
            xRight = uVar6;
          }
          uVar7 = *(uint *)((int)this + 0x18) >> ((byte)param_1 & 0x1f);
          uVar6 = 1;
          if (uVar7 != 0) {
            uVar6 = uVar7;
          }
          SetRect(&local_18,0,0,xRight,uVar6);
          FUN_100158ba(this,(int)this + 0x178,(int)this + 0x13c,extraout_ECX_02,extraout_ECX_02,
                       param_1,param_2,&local_18);
        }
        if (*(int *)((int)this + 0x90) != 0) {
          FUN_100158ba(this,(int)this + 0x84,(int)this + 0x13c,uVar4,uVar4,param_1,param_2,
                       (RECT *)(*(int *)((int)this + 0x18c) + uVar9));
          *(undefined4 *)((int)this + 0xe8) = 0;
          *(undefined4 *)((int)this + 0xec) = 0;
        }
      }
    }
    pbVar1 = (byte *)((int)this + ((int)(uVar10 & 0x1f) >> 3) + (uVar10 >> 5) * 4 + 0x1cc);
    *pbVar1 = *pbVar1 | '\x01' << (uVar10 & 7);
  }
  return;
}

