/*
 * FUN_1007b12c at 1007b12c
 * undefined1 __thiscall FUN_1007b12c(void * this, uint param_1, int param_2, int param_3)
 * Address ranges: 1007b12c-1007b575
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1007b12c(void *this,uint param_1,int param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  char cVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  RECT *pRVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_ECX;
  undefined4 uVar12;
  int *extraout_EDX;
  int iVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 local_35;
  uint local_20;
  undefined4 local_1c [6];
  
  local_35 = 0;
  uVar15 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  iVar14 = uVar15 * 0x1c;
  bVar8 = (byte)param_1;
  if (*(int *)((int)this + 0x80) != 0) {
    iVar7 = iVar14 + 0xc;
    BVar4 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x80) + iVar7));
    if (BVar4 == 0) {
      if ((*(int *)((int)this + 0xf4) != 0) && (*(int *)((int)this + 0x74) != 0)) {
        iVar13 = *(int *)((int)this + 0x80);
        local_35 = 1;
        pRVar9 = (RECT *)(iVar13 + 0xc + iVar14);
        iVar11 = pRVar9->left;
        fVar16 = (float)*(int *)(iVar14 + 0x10 + iVar13);
        fVar17 = (float)*(int *)(iVar14 + 0x14 + iVar13);
        fVar18 = (float)*(int *)(iVar14 + 0x18 + iVar13);
        cVar3 = FUN_1003a029(*(int *)((int)this + 0x34));
        if (cVar3 == '\0') {
          FUN_100785d0(this,*(int **)((int)this + 0xf4),extraout_EDX,param_1,param_2,pRVar9);
          FUN_1007ad8d(this,param_1,param_2,fVar16,fVar17,fVar18,0);
        }
        else {
          FUN_100785d0(this,*(int **)((int)this + 0xf4),extraout_EDX,uVar15,0,pRVar9);
          iVar13 = *(int *)((int)this + 0x58);
          if (iVar13 == 0) {
            iVar13 = *(int *)((int)this + 0x54);
          }
          iVar10 = *(int *)((int)this + 0xf8);
          if (iVar10 == 0) {
            iVar10 = *(int *)((int)this + 0xf4);
          }
          FUN_10077653(*(void **)((int)this + 0xa8),*(int *)((int)this + 0x1c),
                       *(uint *)((int)this + 0x1c),param_1,param_2,param_1,param_2,
                       *(float *)((int)this + 0x148) * (float)iVar11,
                       *(float *)((int)this + 0x14c) * fVar16,*(float *)((int)this + 0x148) * fVar17
                       ,*(float *)((int)this + 0x14c) * fVar18,(float)iVar11,fVar16,fVar17,fVar18,0,
                       0,0,iVar10,*(undefined4 *)((int)this + 0xfc),
                       *(undefined4 *)((int)this + 0x11c),iVar13,
                       *(undefined4 *)(*(int *)((int)this + 0x60) + 4 + iVar14),'\0',0x17,1);
          uVar5 = uVar15 >> 5;
          iVar14 = (int)(uVar15 & 0x1f) >> 3;
          pbVar2 = (byte *)((int)this + iVar14 + uVar5 * 4 + 0x154);
          *pbVar2 = *pbVar2 & ~('\x01' << (uVar15 & 7));
          pbVar2 = (byte *)((int)this + iVar14 + uVar5 * 4 + 0x178);
          *pbVar2 = *pbVar2 | '\x01' << (uVar15 & 7);
          pbVar2 = (byte *)((int)this + iVar14 + uVar5 * 4 + 0x90);
          *pbVar2 = *pbVar2 | '\x01' << (uVar15 & 7);
          SetRect((LPRECT)(*(int *)((int)this + 0x60) + iVar7),0,0,
                  *(uint *)((int)this + 0x14) >> (bVar8 & 0x1f),
                  *(uint *)((int)this + 0x18) >> (bVar8 & 0x1f));
        }
      }
      SetRectEmpty((LPRECT)(*(int *)((int)this + 0x80) + iVar7));
      goto LAB_1007b463;
    }
  }
  if (*(int *)((int)this + 0x1c) == 0) {
    iVar7 = (int)(uVar15 & 0x1f) >> 3;
    if (((*(byte *)((int)this + iVar7 + (uVar15 >> 5) * 4 + 0x16c) >> (uVar15 & 7) & 1) != 0) ||
       (BVar4 = IsRectEmpty((RECT *)(*(int *)((int)this + 0x100) + 0xc + iVar14)), BVar4 == 0)) {
      iVar13 = *(int *)((int)this + 0x100);
      iVar11 = *(int *)(iVar14 + 0x10 + iVar13);
      local_20 = *(uint *)(iVar14 + 0x14 + iVar13);
      uVar5 = *(uint *)(iVar14 + 0x18 + iVar13);
      if ((*(byte *)((int)this + iVar7 + (uVar15 >> 5) * 4 + 0x16c) >> (uVar15 & 7) & 1) != 0) {
        uVar5 = *(uint *)((int)this + 0x14) >> (bVar8 & 0x1f);
        local_20 = 1;
        if (uVar5 != 0) {
          local_20 = uVar5;
        }
        uVar6 = *(uint *)((int)this + 0x18) >> (bVar8 & 0x1f);
        uVar5 = 1;
        if (uVar6 != 0) {
          uVar5 = uVar6;
        }
        iVar11 = 0;
      }
      FUN_1007ad8d(this,param_1,param_2,(float)iVar11,(float)(int)local_20,(float)(int)uVar5,0);
      local_35 = 1;
    }
  }
LAB_1007b463:
  cVar3 = FUN_1003a029(*(int *)((int)this + 0x34));
  if (cVar3 == '\0') {
    if ((param_3 == 1) && (*(int *)((int)this + 0x58) != 0)) {
      iVar14 = (int)(uVar15 & 0x1f) >> 3;
      if ((*(byte *)((int)this + iVar14 + (uVar15 >> 5) * 4 + 0x154) >> (uVar15 & 7) & 1) == 0) {
        FUN_100b91c8(*(void **)((int)this + 0x40),extraout_ECX,(int)this);
        if (*(char *)((int)this + 0x150) == '\0') {
          iVar7 = FUN_1008f97b(this,local_1c);
          uVar12 = *(undefined4 *)(iVar7 + 4);
        }
        else {
          iVar7 = 0x58;
          if (*(int *)((int)this + 0x1c) != 0x15) {
            iVar7 = 0x48;
          }
          uVar12 = *(undefined4 *)(iVar7 + *(int *)((int)this + 4));
        }
        piVar1 = *(int **)(*(int *)((int)this + 0x44) + 4);
        (**(code **)(*piVar1 + 0xe4))
                  (piVar1,*(undefined4 *)((int)this + 0x54),uVar15,*(undefined4 *)((int)this + 0x58)
                   ,uVar15,uVar12);
        pbVar2 = (byte *)((int)this + iVar14 + (uVar15 >> 5) * 4 + 0x154);
        *pbVar2 = *pbVar2 | '\x01' << (uVar15 & 7);
        LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x40) + 0x4a0));
      }
    }
  }
  else if (*(int *)((int)this + 0x58) != 0) {
    if (param_3 == 2) {
      if (*(int *)((int)this + 0x11c) == 0) {
        return local_35;
      }
      bVar8 = *(byte *)((int)this + ((int)(uVar15 & 0x1f) >> 3) + (uVar15 >> 5) * 4 + 0x178) >>
              (uVar15 & 7);
    }
    else {
      if (param_3 != 1) {
        return local_35;
      }
      if (*(int *)((int)this + 0xc0) == 0) {
        return local_35;
      }
      bVar8 = *(byte *)((int)this + ((int)(uVar15 & 0x1f) >> 3) + (uVar15 >> 5) * 4 + 0x154) >>
              (uVar15 & 7);
    }
    if ((bVar8 & 1) == 0) {
      FUN_1007ab6f(this,param_1,param_2,param_3);
    }
  }
  return local_35;
}

