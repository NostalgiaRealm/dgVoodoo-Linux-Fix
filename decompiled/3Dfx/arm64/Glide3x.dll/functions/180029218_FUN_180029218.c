/*
 * FUN_180029218 at 180029218
 * undefined __cdecl FUN_180029218(longlong param_1, ulonglong param_2, uint param_3, ulonglong param_4, uint param_5, uint param_6, uint param_7, uint param_8, longlong param_9, int param_10, byte param_11)
 * Address ranges: 180029218-180029703
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029218(longlong param_1,ulonglong param_2,uint param_3,ulonglong param_4,uint param_5,
                  uint param_6,uint param_7,uint param_8,longlong param_9,int param_10,byte param_11
                  )

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  longlong *plVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  int iVar22;
  undefined1 auVar23 [16];
  undefined8 local_90;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  uint local_60;
  undefined4 local_5c;
  
  lVar16 = *(longlong *)(param_1 + 0x140);
  lVar1 = param_1 + (param_2 & 0xffffffff) * 0x180;
  uVar18 = param_4;
  if (*(char *)(lVar16 + 0x2c83) != '\0') {
    plVar9 = *(longlong **)(*(longlong *)(lVar16 + 0x3340) + 8);
    (**(code **)(*plVar9 + 0xe0))
              (plVar9,*(undefined8 *)
                       (lVar16 + ((ulonglong)*(uint *)(lVar16 + 0x2af0) + 0x33a) * 0x10));
    plVar9 = *(longlong **)(*(longlong *)(lVar16 + 0x3340) + 8);
    (**(code **)(*plVar9 + 0xe0))
              (plVar9,*(undefined8 *)
                       (lVar16 + (ulonglong)*(uint *)(lVar16 + 0x2af0) * 0x10 + 0x33a8));
    *(int *)(lVar16 + 0x2af0) = *(int *)(lVar16 + 0x2af0) + 1;
  }
  cVar4 = *(char *)(lVar1 + 0x1dc);
  lVar16 = 0x150;
  if (cVar4 != '\0') {
    lVar16 = 0x154;
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2d34) = *(undefined4 *)(lVar16 + lVar1);
  local_70 = 0;
  local_60 = 0;
  fStack_64 = (float)*(uint *)(lVar1 + 0x16c);
  local_68 = (float)*(uint *)(lVar1 + 0x168);
  local_5c = 0x3f800000;
  FUN_180052e58(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330),
                (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338),(float *)&local_70);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2c90) = (float)*(uint *)(lVar1 + 0x168);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2c94) = (float)*(uint *)(lVar1 + 0x16c);
  DAT_18006e744 = 0xf;
  DAT_18006e764 = 0xf;
  DAT_18006e6a4 = 0;
  FUN_180052400(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330),
                (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338),(int *)&DAT_18006e720,
                uVar18,-1);
  lVar16 = *(longlong *)(param_1 + 0x140);
  FUN_1800526a8(*(longlong *)(lVar16 + 0x3330),(ulonglong)*(uint *)(lVar16 + 0x3338),
                (int *)&DAT_18006e6e8,*(int *)(lVar16 + 0x2b2c));
  FUN_180052970(*(ulonglong *)(*(longlong *)(param_1 + 0x140) + 0x3330),
                (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338),(uint *)&DAT_18006e688
               );
  if (*(longlong *)(lVar1 + 0x218) != *(longlong *)(lVar1 + 0x230)) {
    plVar9 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 8);
    (**(code **)(*plVar9 + 0x1c8))
              (plVar9,*(longlong *)(lVar1 + 0x230),0,*(longlong *)(lVar1 + 0x218),0,
               *(undefined4 *)(lVar1 + 0x14c));
  }
  local_78 = (float)param_5;
  uVar13 = *(uint *)(lVar1 + 0x16c);
  local_88 = (float)*(uint *)(lVar1 + 0x170) / (float)*(uint *)(lVar1 + 0x168);
  bVar7 = *(int *)(lVar1 + 0x1b8) == 1;
  uVar11 = (uint)param_4;
  if (bVar7) {
    uVar11 = uVar13 - (uint)param_4;
  }
  fStack_84 = (float)*(uint *)(lVar1 + 0x174) / (float)uVar13;
  local_80 = (float)param_3;
  fStack_7c = (float)(param_4 & 0xffffffff);
  fStack_74 = (float)param_6;
  if (bVar7) {
    param_6 = uVar13 - param_6;
  }
  local_90 = CONCAT44((float)uVar11 * fStack_84,local_80 * local_88);
  lVar16 = 0x260;
  if (cVar4 != '\0') {
    lVar16 = 0x290;
  }
  local_88 = local_78 * local_88;
  lVar2 = 600;
  if (cVar4 != '\0') {
    lVar2 = 0x288;
  }
  fStack_84 = (float)param_6 * fStack_84;
  lVar3 = 0xbc8;
  if (*(char *)(lVar1 + 400) != '\0') {
    lVar3 = 0xbd0;
  }
  FUN_180027bc0(param_1,&local_80,(float *)&local_90,*(longlong *)(param_1 + lVar3),
                *(undefined8 *)(lVar1 + 0x238),0,*(undefined8 *)(lVar1 + lVar2),
                *(undefined8 *)(lVar16 + lVar1),0,0);
  FUN_1800107f8(*(longlong *)(param_1 + 0x140));
  uVar14 = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c79) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c78) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c7a) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c7b) = 1;
  uVar11 = *(uint *)(lVar1 + 0x168);
  uVar13 = *(uint *)(lVar1 + 0x16c);
  auVar23 = FUN_18001c6e0(param_7,param_8,uVar11,uVar13,param_10,(uint)param_11);
  uVar18 = auVar23._0_8_ >> 0x20;
  uVar15 = auVar23._12_4_;
  uVar17 = auVar23._4_4_;
  *(uint *)(lVar1 + 0x18c) = *(int *)(lVar1 + 0x18c) + (uVar15 - uVar17 >> 4);
  local_70 = 0;
  local_68 = 0.0;
  if (param_7 < param_8) {
    local_60 = uVar15;
    if (auVar23._8_4_ != 0) {
      local_60 = uVar15 + 1;
    }
    local_70 = (ulonglong)uVar17 << 0x20;
    uVar5 = uVar17;
  }
  else {
    local_70._4_4_ = 0;
    uVar5 = local_70._4_4_;
    local_60 = uVar13;
  }
  uVar20 = (uint)param_11;
  fStack_64 = (float)uVar11;
  local_5c = uVar14;
  if (((uVar5 == 0) && (local_60 == uVar13)) && (*(char *)(lVar1 + 0x191) == '\0')) {
    plVar9 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 8);
    if (uVar20 == 0) {
      uVar12 = *(undefined8 *)(lVar1 + 0x248);
      uVar10 = *(undefined8 *)(lVar1 + 0x2b8);
    }
    else {
      uVar12 = *(undefined8 *)(lVar1 + 0x278);
      uVar10 = *(undefined8 *)(lVar1 + 0x2c0);
    }
    (**(code **)(*plVar9 + 0x178))(plVar9,uVar10,uVar12);
  }
  else {
    plVar9 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 8);
    if (uVar20 == 0) {
      (**(code **)(*plVar9 + 0x170))
                (plVar9,*(undefined8 *)(lVar1 + 0x2b8),0,0,uVar5,0,*(undefined8 *)(lVar1 + 0x248),0,
                 &local_70);
    }
    else {
      (**(code **)(*plVar9 + 0x170))(plVar9,*(undefined8 *)(lVar1 + 0x2c0));
    }
  }
  if (param_9 != 0) {
    local_90 = *(undefined8 *)(lVar1 + (ulonglong)param_11 * 8 + 0x2b8);
    plVar9 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 8);
    iVar8 = (**(code **)(*plVar9 + 0x70))(plVar9,local_90,0,3,0,&local_80);
    fVar6 = local_78;
    if (-1 < iVar8) {
      iVar8 = uVar20 * 2 + 2;
      puVar21 = (undefined8 *)(CONCAT44(fStack_7c,local_80) + (ulonglong)((int)local_78 * uVar17));
      iVar22 = auVar23._0_4_;
      if (iVar22 != 0) {
        thunk_FUN_180001130((undefined8 *)(param_9 + (ulonglong)param_7),
                            (undefined8 *)((longlong)puVar21 + (ulonglong)(uint)(iVar22 * iVar8)),
                            (ulonglong)(uint)((*(int *)(lVar1 + 0x168) - iVar22) * iVar8));
        puVar21 = (undefined8 *)((longlong)puVar21 + (ulonglong)(uint)fVar6);
        uVar18 = (ulonglong)(uVar17 + 1);
      }
      if ((uint)uVar18 <= uVar15) {
        puVar19 = (undefined8 *)(param_9 + (ulonglong)((uint)uVar18 * iVar8 * param_10));
        do {
          iVar22 = auVar23._8_4_;
          if ((uint)uVar18 != uVar15) {
            iVar22 = *(int *)(lVar1 + 0x168);
          }
          thunk_FUN_180001130(puVar19,puVar21,(ulonglong)(uint)(iVar8 * iVar22));
          uVar11 = (uint)uVar18 + 1;
          uVar18 = (ulonglong)uVar11;
          puVar21 = (undefined8 *)((longlong)puVar21 + (ulonglong)(uint)fVar6);
          puVar19 = (undefined8 *)((longlong)puVar19 + (ulonglong)(uint)(iVar8 * param_10));
        } while (uVar11 <= uVar15);
      }
      plVar9 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 8);
      (**(code **)(*plVar9 + 0x78))(plVar9,local_90,0);
    }
  }
  return;
}

