/*
 * FUN_10086c97 at 10086c97
 * undefined1 __thiscall FUN_10086c97(void * this, uint param_1, undefined4 * param_2, int param_3)
 * Address ranges: 10086c97-100871c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10086c97(void *this,uint param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  char cVar2;
  BOOL BVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float *pfVar19;
  byte bVar20;
  undefined4 local_50 [5];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  undefined1 local_5;
  
  local_5 = 0;
  uVar11 = *(int *)((int)this + 0x2c) * (int)param_2 + param_1;
  if (*(int *)((int)this + 0x150) != 0) {
    uVar12 = uVar11 * 0x20;
    local_2c = uVar12 | 0x10;
    BVar3 = IsRectEmpty((RECT *)(local_2c + *(int *)((int)this + 0x150)));
    if (BVar3 == 0) {
      iVar10 = *(int *)((int)this + 0x150);
      local_5 = 1;
      local_1c = (float)*(int *)(uVar12 + 0x10 + iVar10);
      fVar13 = (float)*(int *)(uVar12 + 0x14 + iVar10);
      fVar14 = (float)*(int *)(uVar12 + 0x18 + iVar10);
      fVar15 = (float)*(int *)(uVar12 + 0x1c + iVar10);
      local_18 = fVar13;
      local_14 = fVar14;
      local_10 = fVar15;
      cVar2 = FUN_1003a029(*(int *)((int)this + 0x34));
      if (cVar2 == '\0') {
        FUN_10086832(this,param_1,(int)param_2,fVar13,fVar14,fVar15,0);
      }
      else {
        bVar20 = 1;
        uVar12 = 0x17;
        local_c = *(int *)((int)this + 0x58);
        if (local_c == 0) {
          local_c = *(int *)((int)this + 0x54);
        }
        local_20 = *(float *)((int)this + 0x1b8);
        iVar10 = *(int *)((int)this + 0x1c);
        pfVar19 = (float *)0x0;
        uVar18 = *(undefined4 *)((int)this + 0x7c);
        uVar17 = 0;
        uVar16 = 0;
        local_24 = *(float *)((int)this + 0x1b4);
        piVar4 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x1620),&local_30,
                              *(uint *)((int)this + 0x68),uVar11);
        piVar5 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_34,
                              *(uint *)((int)this + 400),0);
        piVar6 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_38,
                              *(uint *)((int)this + 0x154),0);
        FUN_1007f9d7(*(void **)((int)this + 0xe0),iVar10,iVar10,param_1,uVar11,param_1,param_2,
                     uVar11,local_24 * local_1c,local_20 * local_18,local_24 * local_14,
                     local_20 * local_10,local_1c,local_18,local_14,local_10,0,0,
                     *(undefined4 *)((int)this + 0x148),*(undefined4 *)((int)this + 0x184),local_c,
                     (undefined4 *)&DAT_100d27ac,(undefined4 *)&DAT_100d27ac,piVar6,piVar5,piVar4,
                     uVar16,uVar17,uVar18,pfVar19,uVar12,bVar20);
        iVar10 = *(int *)((int)this + 0x10);
        if ((((&DAT_100d35e0)[*(int *)((int)this + 0x1c)] != '\0') &&
            (iVar7 = FUN_10085977((int)this), (&DAT_100d35e0)[iVar7] != '\0')) &&
           (*(char *)(*(int *)((int)this + 0x40) + 0x531 + iVar10 * 0x18) != '\0')) {
          local_28 = (*(int *)((int)this + 0x24) + (int)param_2) * *(int *)((int)this + 0x2c) +
                     param_1;
          local_c = *(int *)((int)this + 0x58);
          if (local_c == 0) {
            local_c = *(int *)((int)this + 0x54);
          }
          bVar20 = 1;
          uVar12 = 0x27;
          local_24 = *(float *)((int)this + 0x1b8);
          iVar10 = *(int *)((int)this + 0x1c);
          pfVar19 = (float *)0x0;
          uVar18 = *(undefined4 *)((int)this + 0x7c);
          uVar17 = 0;
          uVar16 = 0;
          local_20 = *(float *)((int)this + 0x1b4);
          piVar4 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x1620),&local_34,
                                *(uint *)((int)this + 0x68),uVar11);
          piVar5 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_30,
                                *(uint *)((int)this + 400),1);
          piVar6 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_3c,
                                *(uint *)((int)this + 0x154),1);
          FUN_1007f9d7(*(void **)((int)this + 0xe0),iVar10,iVar10,param_1,local_28,param_1,param_2,
                       local_28,local_20 * local_1c,local_24 * local_18,local_20 * local_14,
                       local_24 * local_10,local_1c,local_18,local_14,local_10,0,0,
                       *(undefined4 *)((int)this + 0x148),*(undefined4 *)((int)this + 0x184),local_c
                       ,(undefined4 *)&DAT_100d27ac,(undefined4 *)&DAT_100d27ac,piVar6,piVar5,piVar4
                       ,uVar16,uVar17,uVar18,pfVar19,uVar12,bVar20);
        }
        iVar10 = (int)(uVar11 & 0x1f) >> 3;
        pbVar1 = (byte *)((int)this + iVar10 + (uVar11 >> 5) * 4 + 0x1c0);
        *pbVar1 = *pbVar1 & ~('\x01' << (uVar11 & 7));
        pbVar1 = (byte *)((int)this + iVar10 + (uVar11 >> 5) * 4 + 0x1e4);
        *pbVar1 = *pbVar1 | '\x01' << (uVar11 & 7);
      }
      SetRectEmpty((LPRECT)(*(int *)((int)this + 0x150) + local_2c));
      goto LAB_10087091;
    }
  }
  if (((*(int *)((int)this + 0x1c) == 0) &&
      ((*(byte *)((int)this + ((int)(uVar11 & 0x1f) >> 3) + (uVar11 >> 5) * 4 + 0x1d8) >>
        (uVar11 & 7) & 1) != 0)) && (*(int *)((int)this + 0x150) != 0)) {
    uVar8 = *(uint *)((int)this + 0x14) >> ((byte)param_1 & 0x1f);
    uVar12 = 1;
    if (uVar8 != 0) {
      uVar12 = uVar8;
    }
    uVar9 = *(uint *)((int)this + 0x18) >> ((byte)param_1 & 0x1f);
    uVar8 = 1;
    if (uVar9 != 0) {
      uVar8 = uVar9;
    }
    FUN_10086832(this,param_1,(int)param_2,0.0,(float)(int)uVar12,(float)(int)uVar8,0);
    local_5 = 1;
  }
LAB_10087091:
  cVar2 = FUN_1003a029(*(int *)((int)this + 0x34));
  if (cVar2 == '\0') {
    if ((param_3 == 1) && (uVar12 = *(uint *)((int)this + 0x58), uVar12 != 0)) {
      local_2c = uVar11 & 0x1f;
      if ((*(byte *)((int)this + ((int)local_2c >> 3) + (uVar11 >> 5) * 4 + 0x1c0) >> (uVar11 & 7) &
          1) == 0) {
        if (*(char *)((int)this + 0x1bc) == '\0') {
          iVar10 = FUN_1008f97b(this,local_50);
          param_1 = *(uint *)(iVar10 + 4);
        }
        else {
          iVar10 = 0x58;
          if (*(int *)((int)this + 0x1c) != 0x15) {
            iVar10 = 0x48;
          }
          param_1 = *(uint *)(iVar10 + *(int *)((int)this + 0xe0));
        }
        param_2 = (undefined4 *)((int)this + 0xe0);
        FUN_1007fb6e((void *)*param_2,(int)this + 0x48,(int)this + 0x48,uVar12,
                     *(uint *)((int)this + 0x54),0,0,uVar11,0,0,uVar11,0,0,param_1,0,0,
                     (int *)(*(int *)((int)this + 0x5c) + 0x10 + uVar11 * 0x20),
                     *(uint *)((int)this + 0x138),1,'\x01','\0');
        pbVar1 = (byte *)((int)this + ((int)local_2c >> 3) + (uVar11 >> 5) * 4 + 0x1c0);
        *pbVar1 = *pbVar1 | '\x01' << (local_2c & 7);
      }
    }
  }
  else if (*(int *)((int)this + 0x58) != 0) {
    if (param_3 == 2) {
      if (*(int *)((int)this + 0x184) == 0) {
        return local_5;
      }
      bVar20 = *(byte *)((int)this + ((int)(uVar11 & 0x1f) >> 3) + (uVar11 >> 5) * 4 + 0x1e4) >>
               (uVar11 & 7);
    }
    else {
      if (param_3 != 1) {
        return local_5;
      }
      if (*(int *)((int)this + 0xfc) == 0) {
        return local_5;
      }
      bVar20 = *(byte *)((int)this + ((int)(uVar11 & 0x1f) >> 3) + (uVar11 >> 5) * 4 + 0x1c0) >>
               (uVar11 & 7);
    }
    if ((bVar20 & 1) == 0) {
      FUN_100862d5(this,param_1,(int)param_2,param_3);
    }
  }
  return local_5;
}

