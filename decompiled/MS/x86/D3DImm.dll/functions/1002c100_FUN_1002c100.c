/*
 * FUN_1002c100 at 1002c100
 * undefined __thiscall FUN_1002c100(void * this, int * param_1, int param_2, int * param_3, int * param_4, uint param_5, uint param_6, int * param_7, undefined4 param_8, int * param_9)
 * Address ranges: 1002c100-1002c92d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002c100(void *this,int *param_1,int param_2,int *param_3,int *param_4,uint param_5,uint param_6
            ,int *param_7,undefined4 param_8,int *param_9)

{
  uint *puVar1;
  uint *puVar2;
  double dVar3;
  int iVar4;
  byte *pbVar5;
  char cVar6;
  int *piVar7;
  undefined1 uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  byte bVar14;
  uint uVar15;
  int *piVar16;
  char cVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  longlong lVar22;
  longlong lVar23;
  uint local_14;
  
  local_14 = ~(*(uint *)(&DAT_1005fda4 + (int)param_1 * 4) |
              *(uint *)(&DAT_1005fd94 + (int)param_1 * 4)) & *(uint *)((int)this + 0x998);
  iVar4 = (int)param_1 >> 3;
  cVar6 = (char)param_1;
  if (param_3 == (int *)0x0) {
    if (param_4 == (int *)0x0) {
      cVar17 = *(char *)((int)this + (int)param_1 * 4 + 0x1810);
      if ((cVar17 == '\x05') || (cVar17 == '\x06')) {
        pbVar5 = (byte *)((int)this + iVar4 + 0x1d34);
        *pbVar5 = *pbVar5 | '\x01' << ((uint)param_1 & 7);
      }
      *(undefined4 *)((int)this + (int)param_1 * 4 + 0x1810) = 0;
      uVar19 = *(uint *)((int)this + 0x4a8);
      lVar22 = __allshl(cVar6 * '\x03',0);
      uVar15 = ~(uint)lVar22 & uVar19;
      uVar10 = *(uint *)((int)this + 0x1830) & ~(1 << ((uint)param_1 & 0x1f));
      *(uint *)((int)this + 0x1830) = uVar10;
      *(uint *)((int)this + 0x4a8) = (uVar15 ^ uVar19) & 0xff000000 ^ uVar15;
      *(uint *)((int)this + 0x4ac) =
           (uint)(uVar10 != 0) << 0x1c | *(uint *)((int)this + 0x4ac) & 0xefffffff;
      *(undefined1 *)((int)param_1 + 0x1909 + (int)this) = 0;
      *(uint *)((int)this + 0x4a8) = *(uint *)((int)this + 0x4a8) & 0x3ffffff;
      *(uint *)((int)this + 0x4ac) = *(uint *)((int)this + 0x4ac) & 0xfffffe00;
      goto LAB_1002c8fd;
    }
LAB_1002c203:
    if (*(int *)((int)this + (int)param_1 * 8 + 0x224) != param_2) {
      *(int *)((int)this + (int)param_1 * 8 + 0x224) = param_2;
      pbVar5 = (byte *)((int)this + iVar4 + 0x1d34);
      *pbVar5 = *pbVar5 | '\x01' << ((uint)param_1 & 7);
    }
    cVar17 = *(char *)((int)this + (int)param_1 * 4 + 0x1810);
    if ((cVar17 == '\x05') || (cVar17 == '\x06')) {
      pbVar5 = (byte *)((int)this + iVar4 + 0x1d34);
      *pbVar5 = *pbVar5 | '\x01' << ((uint)param_1 & 7);
    }
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0x1810) = 3;
    lVar22 = __allshl(cVar6 * '\x03',0);
    lVar23 = __allshl(cVar6 * '\x03',0);
    uVar19 = ~(uint)lVar23 & *(uint *)((int)this + 0x4a8) | (uint)lVar22;
    *(uint *)((int)this + 0x4a8) = (uVar19 ^ *(uint *)((int)this + 0x4a8)) & 0xff000000 ^ uVar19;
    *(undefined4 *)((int)this + 0x4ac) = *(undefined4 *)((int)this + 0x4ac);
    if ((char)param_9 == '\0') goto LAB_1002c8fd;
    (**(code **)(*param_4 + 8))(&param_7,&param_9);
  }
  else {
    if (param_4 != (int *)0x0) goto LAB_1002c203;
    local_14 = local_14 | *(uint *)(&DAT_1005fda4 + (int)param_1 * 4);
    if ((param_3[0xd] == 2) || (param_3[0xd] == 5)) {
      local_14 = local_14 | *(uint *)(&DAT_1005fd94 + (int)param_1 * 4);
    }
    if (*(int *)((int)this + (int)param_1 * 8 + 0x224) != param_2) {
      *(int *)((int)this + (int)param_1 * 8 + 0x224) = param_2;
      pbVar5 = (byte *)((int)this + iVar4 + 0x1d34);
      *pbVar5 = *pbVar5 | '\x01' << ((uint)param_1 & 7);
    }
    *(byte *)((int)param_1 + 0x1909 + (int)this) = (byte)param_7;
    uVar8 = (**(code **)(*param_3 + 0x54))();
    uVar19 = param_5;
    *(undefined1 *)((int)param_1 + 0x1911 + (int)this) = uVar8;
    if (param_1 == (int *)0x0) {
      uVar10 = param_3[8];
      puVar1 = (uint *)(param_3 + 5);
      puVar2 = (uint *)(param_3 + 6);
      *(uint *)((int)this + 0x141c) = uVar10;
      if (uVar10 < 4) {
        uVar15 = 0;
      }
      else {
        param_4 = param_1;
        uVar15 = 0;
        do {
          bVar14 = (byte)uVar15;
          uVar11 = *puVar1 >> (bVar14 & 0x1f);
          *(float *)((int)this + 0x1370 + (int)param_4) =
               (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
          uVar11 = *puVar2 >> (bVar14 & 0x1f);
          *(float *)((int)this + 0x1374 + (int)param_4) =
               (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
          uVar11 = *puVar1 >> (bVar14 + 1 & 0x1f);
          *(float *)((int)this + 0x1380 + (int)param_4) =
               (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
          uVar11 = *puVar2 >> (bVar14 + 1 & 0x1f);
          *(float *)((int)this + 0x1384 + (int)param_4) =
               (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
          uVar11 = *puVar1 >> (bVar14 + 2 & 0x1f);
          *(float *)((int)this + 0x1390 + (int)param_4) =
               (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
          uVar11 = *puVar2 >> (bVar14 + 2 & 0x1f);
          uVar15 = uVar15 + 4;
          *(float *)((int)this + 0x1394 + (int)param_4) =
               (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
          uVar11 = *puVar1 >> (bVar14 + 3 & 0x1f);
          *(float *)((int)this + 0x13a0 + (int)param_4) =
               (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
          uVar11 = *puVar2 >> (bVar14 + 3 & 0x1f);
          *(float *)((int)this + 0x13a4 + (int)param_4) =
               (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
          param_4 = param_4 + 0x10;
        } while (uVar15 < uVar10 - 3);
      }
      for (; uVar15 < uVar10; uVar15 = uVar15 + 1) {
        uVar11 = (uint)param_3[5] >> ((byte)uVar15 & 0x1f);
        *(float *)((int)this + uVar15 * 0x10 + 0x1370) =
             (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
        uVar11 = *puVar2 >> ((byte)uVar15 & 0x1f);
        *(float *)((int)this + uVar15 * 0x10 + 0x1374) =
             (float)((double)(int)uVar11 + (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)]);
      }
      uVar10 = uVar10 - 1;
      uVar15 = (uint)*(byte *)((int)this + 0x223);
      if ((uint)*(byte *)((int)this + 0x223) <= *(uint *)((int)this + 0x224)) {
        uVar15 = *(uint *)((int)this + 0x224);
      }
      uVar11 = uVar10;
      if (uVar15 <= uVar10) {
        uVar11 = uVar15;
      }
      if (*(char *)((int)this + 0x220) == '\x02') {
        uVar10 = uVar11;
      }
      *(uint *)((int)this + 0x148c) = param_6;
      dVar3 = (double)(&DAT_100611e0)[-((int)uVar11 >> 0x1f)];
      *(uint *)((int)this + 0x1488) = param_5 & param_6;
      *(float *)((int)this + 0x1414) = (float)((double)(int)uVar11 + dVar3);
      *(float *)((int)this + 0x1418) =
           (float)((double)(int)uVar10 + (double)(&DAT_100611e0)[-((int)uVar10 >> 0x1f)]);
      uVar10 = (**(code **)(*param_3 + 0x1c))(param_6);
      uVar19 = (**(code **)(*param_3 + 0x18))(uVar19);
      *(uint *)((int)this + 0x144c) = uVar19 & uVar10;
      *(uint *)((int)this + 0x146c) = uVar10;
      (**(code **)(*param_3 + 0x10))(&param_4);
      piVar7 = param_4;
      if (*(char *)((int)this + 0x1911) == '\0') {
        if (((uint)param_4 & 0xff) == 4) {
          uVar19 = 2;
        }
        else {
          uVar19 = (uint)(((uint)param_4 & 0xff) == 2);
        }
      }
      else {
        uVar19 = 3;
      }
      if ((uVar19 == 3) && (((uint)param_4 >> 0x14 & 3) != 0)) {
        param_4 = (int *)0x40000;
      }
      else {
        param_4 = (int *)0x0;
      }
      piVar16 = (int *)(((uint)piVar7 >> 8) << 0x1c |
                       uVar19 << 0x1a | *(uint *)((int)this + 0x4a8) & 0x3ffffff);
      if ((uVar19 == 0) || (uVar19 == 1)) {
        uVar19 = 0;
      }
      else {
        uVar19 = (uint)piVar7 >> 0x16;
      }
      *(uint *)((int)this + 0x4ac) =
           (uVar19 & 1) << 8 |
           ((uint)piVar7 >> 0x10 & 0xf) << 4 |
           ((uint)piVar7 >> 8 & 0xff) >> 4 |
           *(uint *)((int)this + 0x4ac) & 0xfffbfe00 | (uint)param_4;
      *(byte *)((int)this + 0x1d41) = *(byte *)((int)this + 0x1d41) | (byte)param_7;
      *(int **)((int)this + 0x4a8) = piVar16;
      param_4 = piVar16;
    }
    uVar8 = (**(code **)(*param_3 + 0x3c))();
    param_4 = (int *)CONCAT13(uVar8,param_4._0_3_);
    uVar8 = (**(code **)(*param_3 + 0x40))();
    iVar20 = param_3[0xd];
    param_7 = (int *)CONCAT13(uVar8,param_7._0_3_);
    iVar12 = iVar20;
    if ((iVar20 == 0) && (iVar12 = 1, *(char *)((int)this + 0x79) == '\0')) {
      iVar12 = iVar20;
    }
    cVar17 = *(char *)((int)this + (int)param_1 * 4 + 0x1810);
    bVar14 = (&DAT_1005fd8c)[iVar12];
    if ((cVar17 == '\x05') || (cVar17 == '\x06')) {
      cVar17 = '\x01';
    }
    else {
      cVar17 = '\0';
    }
    if ((bVar14 == 5) || (bVar14 == 6)) {
      cVar9 = '\x01';
    }
    else {
      cVar9 = '\0';
    }
    if (cVar17 != cVar9) {
      pbVar5 = (byte *)((int)this + iVar4 + 0x1d34);
      *pbVar5 = *pbVar5 | '\x01' << ((uint)param_1 & 7);
    }
    *(uint *)((int)this + (int)param_1 * 4 + 0x1810) = (uint)bVar14;
    lVar22 = __allshl(cVar6 * '\x03',0);
    lVar23 = __allshl(cVar6 * '\x03',0);
    uVar19 = ~(uint)lVar23 & *(uint *)((int)this + 0x4a8) | (uint)lVar22;
    *(uint *)((int)this + 0x4a8) = (uVar19 ^ *(uint *)((int)this + 0x4a8)) & 0xff000000 ^ uVar19;
    *(undefined4 *)((int)this + 0x4ac) = *(undefined4 *)((int)this + 0x4ac);
    if ((char)param_9 == '\0') goto LAB_1002c8fd;
    if (param_1 < (int *)0x4) {
      iVar12 = (int)param_1 * 0x120;
      iVar20 = 0x3f800000;
      if (param_4._3_1_ != '\0') {
        iVar20 = 0;
      }
      bVar21 = param_7._3_1_ != '\0';
      param_9 = (int *)0x0;
      iVar18 = 0x3f800000;
      if (param_7._3_1_ != '\0') {
        iVar18 = 0;
      }
      if ((((-(uint)(param_4._3_1_ != '\0') != *(int *)(iVar12 + 0x1430 + (int)this)) ||
           (-(uint)bVar21 != *(int *)(iVar12 + 0x1434 + (int)this))) ||
          (iVar20 != *(int *)(iVar12 + 0x1438 + (int)this))) ||
         (param_7 = (int *)((uint)param_7 & 0xffffff),
         iVar18 != *(int *)(iVar12 + 0x143c + (int)this))) {
        param_7 = (int *)CONCAT13(1,param_7._0_3_);
      }
      *(uint *)(iVar12 + 0x1430 + (int)this) = -(uint)(param_4._3_1_ != '\0');
      *(uint *)(iVar12 + 0x1434 + (int)this) = -(uint)bVar21;
      *(int *)(iVar12 + 0x1438 + (int)this) = iVar20;
      *(int *)(iVar12 + 0x143c + (int)this) = iVar18;
      *(byte *)((int)this + 0x1d41) = *(byte *)((int)this + 0x1d41) | param_7._3_1_;
    }
    (**(code **)(*param_3 + 0x48))(&param_7,&param_9);
  }
  if ((((*param_7 == -1) && (param_7[1] == -1)) && (param_7[2] == -1)) &&
     (((param_7[3] == -1 && (*param_9 == 0)) &&
      ((param_9[1] == 0 && ((param_9[2] == 0 && (param_9[3] == 0)))))))) {
    uVar19 = *(uint *)((int)this + 0x1830) & ~(1 << ((uint)param_1 & 0x1f));
  }
  else {
    uVar19 = *(uint *)((int)this + 0x1830) | 1 << ((uint)param_1 & 0x1f);
  }
  *(uint *)((int)this + 0x1830) = uVar19;
  *(undefined4 *)((int)this + 0x4a8) = *(undefined4 *)((int)this + 0x4a8);
  *(uint *)((int)this + 0x4ac) =
       (uint)(uVar19 != 0) << 0x1c | *(uint *)((int)this + 0x4ac) & 0xefffffff;
  uVar13 = FUN_10029610((int *)((int)param_1 * 0x20 + 0x780 + (int)this),
                        (int *)((int)this + (int)param_1 * 0x20 + 0x790),param_7,param_9);
  *(byte *)((int)this + 0x1d48) = *(byte *)((int)this + 0x1d48) | (byte)uVar13;
LAB_1002c8fd:
  *(undefined2 *)((int)this + 0x1d38) = 0x101;
  pbVar5 = (byte *)((int)this + iVar4 + 0x1d30);
  *pbVar5 = *pbVar5 | '\x01' << ((uint)param_1 & 7);
  if (local_14 != *(uint *)((int)this + 0x998)) {
    *(uint *)((int)this + 0x998) = local_14;
    *(undefined1 *)((int)this + 0x1d41) = 1;
  }
  return;
}

