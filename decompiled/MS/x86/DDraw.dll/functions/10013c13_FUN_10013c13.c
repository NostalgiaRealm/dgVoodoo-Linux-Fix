/*
 * FUN_10013c13 at 10013c13
 * undefined __thiscall FUN_10013c13(void * this, undefined4 * param_1, int param_2, int * param_3)
 * Address ranges: 10013c13-100143d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10013c13(void *this,undefined4 *param_1,int param_2,int *param_3)

{
  void *this_00;
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  BOOL BVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  tagRECT *ptVar9;
  int *piVar10;
  uint local_144;
  int *local_140;
  int local_138;
  uint local_134;
  int iStack_12c;
  int iStack_128;
  LONG LStack_124;
  int iStack_120;
  int iStack_11c;
  float fStack_118;
  undefined **ppuStack_114;
  void *pvStack_110;
  int *piStack_10c;
  int local_108 [2];
  float fStack_100;
  float fStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  tagRECT tStack_98;
  tagRECT tStack_88;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  LONG LStack_54;
  int iStack_50;
  int iStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [32];
  int iStack_20;
  
  local_134 = 0;
  puVar8 = param_1 + -0x30;
  if (param_1 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  local_140 = (int *)puVar8[0x15];
  local_144 = puVar8[0x18];
  local_138 = *(int *)(&DAT_100631dc + puVar8[0x3f] * 4);
  if ((int *)puVar8[0x3a] == (int *)0x0) goto LAB_10013ea3;
  cVar2 = (**(code **)(*(int *)puVar8[0x3a] + 0x54))();
  if (cVar2 != '\0') {
    this_00 = (void *)puVar8[0x3a];
    piVar4 = *(int **)((int)this_00 + 0x54);
    if (piVar4 == (int *)0x0) goto LAB_10013ea3;
    (**(code **)(*piVar4 + 0x28))(piVar4,auStack_40);
    uVar3 = FUN_1004a1e1(iStack_20);
    if ((char)uVar3 == '\0') goto LAB_10013ea3;
    local_134 = *(uint *)((int)this_00 + 0x58);
    iVar7 = 0x54;
    if (*(int *)((int)this_00 + 0x1c) != 0x15) {
      iVar7 = 0x44;
    }
    local_138 = *(int *)(iVar7 + (int)this);
    local_144 = 0xffffffff;
    FUN_100199ef(this_00,0,(undefined4 *)0x0,0);
    if (*(int *)((int)this_00 + 0x58) == 0) {
      if (*(int *)((int)this_00 + 0xfc) == 0) {
        FUN_10018fcc(this_00);
      }
      local_144 = *(uint *)((int)this_00 + 0x108);
    }
    if (local_144 != 0xffffffff) {
      local_140 = *(int **)((int)this_00 + 0x54);
      goto LAB_10013ea3;
    }
    FUN_10049657(*(void **)((int)this + 0xcf20),puVar8[0x39],1);
    local_144 = *(uint *)(puVar8[0x39] + 0xd84);
    local_140 = *(int **)(puVar8[0x39] + 0xd7c);
    if ((param_3[5] == 0) && (local_138 == *(int *)(&DAT_100631dc + puVar8[0x3f] * 4)))
    goto LAB_10013ea3;
  }
  local_134 = 0;
  if (*(int *)(puVar8[0x39] + 0xd7c) == 0) {
    FUN_10049657(*(void **)((int)this + 0xcf20),puVar8[0x39],1);
  }
  if (*(int *)(puVar8[0x39] + 0xd7c) != 0) {
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 1;
    ptVar9 = &tStack_98;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      ptVar9->left = 0;
      ptVar9 = (tagRECT *)&ptVar9->top;
    }
    SetRect(&tStack_88,0,0,*(int *)(puVar8[0x3a] + 0x14),*(int *)(puVar8[0x3a] + 0x18));
    SetRect(&tStack_98,0,0,puVar8[5],puVar8[6]);
    if (puVar8[0x15] != *(int *)(puVar8[0x39] + 0xd7c)) {
      FUN_1001533c(puVar8 + 0x12,1,1);
      iVar7 = puVar8[0x39];
      FUN_10014e7a(puVar8 + 0x12,*(int **)(iVar7 + 0xd7c),*(undefined4 *)(iVar7 + 0xd84),
                   *(undefined4 *)(iVar7 + 0xd88),
                   *(undefined4 *)(&DAT_100631dc + *(int *)(iVar7 + 0x2c) * 4));
    }
    FUN_10013917(0,0,0,0,-(uint)(puVar8 != (undefined4 *)0x0) & (uint)(puVar8 + 0x30),
                 -(uint)(puVar8[0x3a] != 0) & puVar8[0x3a] + 0xc0,&tStack_98.left);
  }
  local_140 = *(int **)(puVar8[0x39] + 0xd7c);
  local_144 = *(uint *)(puVar8[0x39] + 0xd84);
  local_138 = *(int *)(&DAT_100631dc + puVar8[0x3f] * 4);
LAB_10013ea3:
  FUN_10061abc(local_108,0,0x38);
  if (local_140 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*local_140 + 0x28))(local_140,&tStack_98);
    piVar10 = local_108;
    for (iVar7 = 0xe; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar10 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar10 = piVar10 + 1;
    }
  }
  iStack_11c = iStack_f8;
  LStack_124 = 0;
  iStack_120 = 0;
  fStack_118 = fStack_f0;
  BVar5 = IsRectEmpty((RECT *)(param_3 + 1));
  if (BVar5 == 0) {
    LStack_124 = ((RECT *)(param_3 + 1))->left;
    iStack_120 = param_3[2];
    iStack_11c = param_3[3];
    fStack_118 = (float)param_3[4];
  }
  if (param_3[5] != 0) {
    uVar6 = (uint)(local_140 == *(int **)(puVar8[0x39] + 0xd7c));
    FUN_10049657(*(void **)((int)this + 0xcf20),puVar8[0x39],uVar6 + 1);
    if (*(int *)(puVar8[0x39] + 0xd7c + uVar6 * 4) != 0) {
      *(void **)(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344) + 0x948) = this;
      piVar4 = (int *)(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344) + 0x634);
      *piVar4 = *piVar4 + 1;
      piVar4 = (int *)(*param_3 + -0xa4);
      if (*param_3 == 0) {
        piVar4 = (int *)&DAT_0000001c;
      }
      FUN_10020202(this,*piVar4,iStack_e8,param_3[6]);
      FUN_10052e16(*(void **)(*(int *)((int)this + 0xcf24) + 0x1344),*(uint *)((int)this + 0xcf2c));
      FUN_1005343c(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344),*(int *)((int)this + 0xcf2c));
      FUN_10052e40(*(void **)(*(int *)((int)this + 0xcf24) + 0x1344),(uint)local_140,0,0,0x80);
      FUN_10052e40(*(void **)(*(int *)((int)this + 0xcf24) + 0x1344),
                   *(uint *)(puVar8[0x39] + 0xd7c + uVar6 * 4),0,0,4);
      uVar3 = FUN_10012db1((void *)(*(int *)((int)this + 0xcf24) + 0x1640),(int *)&DAT_10063328);
      *(undefined4 *)((int)this + 0xcf48) = uVar3;
      uVar3 = FUN_10012e60((void *)(*(int *)((int)this + 0xcf24) + 0x1630),(int *)&DAT_100632c8);
      *(undefined4 *)((int)this + 0xcf54) = uVar3;
      uVar3 = FUN_10012c9f((void *)(*(int *)((int)this + 0xcf24) + 0x1660),(uint *)&DAT_100632fc);
      iVar7 = *(int *)((int)this + 0xcf24);
      *(undefined4 *)((int)this + 0xcf50) = uVar3;
      *(undefined4 *)((int)this + 0xcf58) = *(undefined4 *)((int)this + 0xd048);
      *(undefined4 *)((int)this + 0xcf64) = 1;
      iVar1 = *(int *)(puVar8[0x39] + 0x2c);
      *(undefined4 *)((int)this + 0xcf6c) = 0;
      *(undefined4 *)((int)this + 0xcf88) = 0;
      *(undefined4 *)((int)this + 0xcf68) = *(undefined4 *)(&DAT_100631dc + iVar1 * 4);
      cVar2 = FUN_1005233e(*(void **)(iVar7 + 0x1628),1,*(uint *)(*(int *)(iVar7 + 0x1340) + 0xc),
                           *(uint *)(*(int *)(iVar7 + 0x1344) + 0x938),
                           *(uint *)(*(int *)(iVar7 + 0x1344) + 0x93c),&tStack_98.left);
      if (cVar2 != '\0') {
        FUN_100533d1(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344),1,&tStack_98.bottom);
        iVar7 = *(int *)((int)this + 0x34);
        iVar1 = *(int *)((int)this + 0xcf20);
        FUN_1004c1a7(*(void **)(*(int *)((int)this + 0xcf24) + 0x1618),&iStack_12c,local_144,0);
        piVar4 = *(int **)(iVar7 * 0x18 + 0x520 + iVar1);
        (**(code **)(*piVar4 + 0x60))(piVar4,1,tStack_98.right,iStack_12c,0);
        FUN_100533d1(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344),1,&tStack_98.bottom);
        FUN_1005362b(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344),6,tStack_98.left,tStack_98.top)
        ;
        FUN_1004c1a7(*(void **)(*(int *)((int)this + 0xcf24) + 0x161c),&iStack_128,
                     *(uint *)(puVar8[0x39] + 0xd88),uVar6);
        FUN_10053b07(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344),1,&iStack_128,0,(int *)0x0);
        iVar7 = iStack_f8;
        local_108[0] = 0;
        local_108[1] = 0;
        iStack_f8 = 0;
        uStack_f4 = 0;
        fStack_100 = (float)((double)iVar7 + (double)(&DAT_10067520)[-(iVar7 >> 0x1f)]);
        iStack_e8 = 0;
        uStack_e4 = 0;
        uStack_e0 = 0;
        uStack_dc = 0;
        uStack_d8 = 0;
        fStack_fc = (float)((double)(int)fStack_f0 +
                           (double)(&DAT_10067520)[-((int)fStack_f0 >> 0x1f)]);
        uStack_d4 = 0;
        uStack_cc = 0;
        uStack_d0 = *(undefined4 *)(puVar8[0x39] + 0xd7c + uVar6 * 4);
        uStack_c0 = 0;
        uStack_bc = 0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_a0 = 0;
        uStack_c8 = 0;
        uStack_c4 = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        uStack_ac = 0;
        iVar7 = 0xd020;
        if (param_3[5] == 4) {
          iVar7 = 0xd024;
        }
        fStack_f0 = fStack_100;
        fStack_ec = fStack_fc;
        FUN_1000fd4b(this,local_108,*(undefined4 *)(iVar7 + (int)this));
        local_140 = *(int **)(puVar8[0x39] + 0xd7c + uVar6 * 4);
        local_144 = *(int *)(puVar8[0x39] + 0xd84) + uVar6;
        local_138 = *(int *)(&DAT_100631dc + puVar8[0x3f] * 4);
      }
      FUN_10052dc1((void *)(*(int *)(*(int *)((int)this + 0xcf24) + 0x1344) + 4),'\0');
    }
  }
  iVar7 = *(int *)((int)this + 4);
  piStack_10c = param_3;
  ppuStack_114 = &PTR_FUN_10064124;
  iStack_60 = *(int *)(iVar7 + 0xc);
  uStack_5c = *(undefined4 *)(iVar7 + 0x10);
  uStack_58 = *(undefined4 *)(iVar7 + 0x14);
  LStack_54 = LStack_124;
  iStack_50 = iStack_120;
  iStack_4c = iStack_11c;
  fStack_48 = fStack_118;
  uStack_44 = *(undefined4 *)(&DAT_10063d90 + *(int *)(iVar7 + 0xca) * 4);
  pvStack_110 = this;
  FUN_1004da85(*(void **)((int)this + 0xcf20),(int *)puVar8[0x39],(uint)local_140,local_144,
               local_134,local_138,param_2,&iStack_60,&ppuStack_114);
  LOCK();
  *(int *)((int)this + 0xd07c) = *(int *)((int)this + 0xd07c) + -1;
  UNLOCK();
  SetEvent(*(HANDLE *)((int)this + 0xd080));
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  return;
}

