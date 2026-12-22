/*
 * FUN_1800a8ef0 at 1800a8ef0
 * undefined __fastcall FUN_1800a8ef0(longlong * param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1800a8ef0-1800a9280
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1800a8ef0(longlong *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  uint local_1438 [256];
  float local_1038 [1022];
  undefined8 uStack_40;
  
  uStack_40 = 0x1800a8f1a;
  lVar12 = (longlong)param_3 * 0x2c;
  bVar1 = (&DAT_18010df28)[lVar12];
  bVar2 = (&DAT_18010df27)[lVar12];
  bVar3 = (&DAT_18010df26)[lVar12];
  if (param_4 == 0) {
    uVar9 = 0;
    do {
      uVar5 = (uint)uVar9;
      uVar13 = *(uint *)(&DAT_18010df1c + lVar12) & uVar5;
      if (param_3 == 8) {
        uVar11 = 0;
        uVar10 = 0;
        uVar6 = 0;
      }
      else {
        uVar11 = *(uint *)(&DAT_18010df10 + lVar12) & uVar5;
        uVar7 = *(uint *)(&DAT_18010df18 + lVar12) & uVar5;
        bVar4 = (&DAT_18010df20)[lVar12];
        if ((char)bVar4 < '\0') {
          uVar6 = uVar11 << (-bVar4 & 0x1f);
        }
        else {
          uVar6 = uVar11 >> (bVar4 & 0x1f);
        }
        uVar6 = uVar11 >> ((&DAT_18010df21)[lVar12] & 0x1f) | uVar6;
        bVar4 = (&DAT_18010df24)[lVar12];
        uVar10 = (*(uint *)(&DAT_18010df14 + lVar12) & uVar5) >> ((&DAT_18010df23)[lVar12] & 0x1f) |
                 (*(uint *)(&DAT_18010df14 + lVar12) & uVar5) >> ((&DAT_18010df22)[lVar12] & 0x1f);
        if ((char)bVar4 < '\0') {
          uVar11 = uVar7 << (-bVar4 & 0x1f);
        }
        else {
          uVar11 = uVar7 >> (bVar4 & 0x1f);
        }
        uVar11 = uVar7 >> ((&DAT_18010df25)[lVar12] & 0x1f) | uVar11;
      }
      uVar7 = 0x7f;
      if (param_3 != 10) {
        uVar7 = uVar11;
      }
      if ((char)bVar3 < '\0') {
        uVar11 = uVar13 << (-bVar3 & 0x1f);
      }
      else {
        uVar11 = uVar13 >> (bVar3 & 0x1f);
      }
      if (bVar1 == 0) {
        uVar13 = (-(uint)((&DAT_18010df29)[lVar12] != '\0') & 0xffffff80) + 0xff;
      }
      else {
        uVar13 = (uVar13 >> (bVar2 & 0x1f) | uVar11) * (uint)bVar1;
      }
      uVar11 = uVar5 * 4;
      local_1438[uVar9] = ((uVar13 << 8 | uVar7) << 8 | uVar10) << 8 | uVar6;
      uVar9 = (ulonglong)(uVar5 + 1);
      local_1038[uVar11] = (float)uVar6;
      local_1038[uVar11 + 1] = (float)uVar10;
      local_1038[uVar11 + 2] = (float)uVar7;
      local_1038[uVar11 + 3] = (float)uVar13;
    } while (uVar5 + 1 < 0x100);
  }
  else {
    uVar9 = 0;
    do {
      iVar8 = (int)uVar9;
      uVar5 = iVar8 << ((byte)param_4 & 0x1f);
      uVar13 = *(uint *)(&DAT_18010df1c + lVar12) & uVar5;
      if (param_3 == 8) {
        uVar6 = 0;
        uVar5 = 0;
        uVar11 = 0;
      }
      else {
        uVar11 = *(uint *)(&DAT_18010df10 + lVar12) & uVar5;
        uVar10 = *(uint *)(&DAT_18010df18 + lVar12) & uVar5;
        bVar4 = (&DAT_18010df20)[lVar12];
        if ((char)bVar4 < '\0') {
          uVar6 = uVar11 << (-bVar4 & 0x1f);
        }
        else {
          uVar6 = uVar11 >> (bVar4 & 0x1f);
        }
        uVar6 = uVar11 >> ((&DAT_18010df21)[lVar12] & 0x1f) | uVar6;
        bVar4 = (&DAT_18010df24)[lVar12];
        uVar11 = (*(uint *)(&DAT_18010df14 + lVar12) & uVar5) >> ((&DAT_18010df23)[lVar12] & 0x1f) |
                 (*(uint *)(&DAT_18010df14 + lVar12) & uVar5) >> ((&DAT_18010df22)[lVar12] & 0x1f);
        if ((char)bVar4 < '\0') {
          uVar5 = uVar10 << (-bVar4 & 0x1f);
        }
        else {
          uVar5 = uVar10 >> (bVar4 & 0x1f);
        }
        uVar5 = uVar10 >> ((&DAT_18010df25)[lVar12] & 0x1f) | uVar5;
      }
      if ((char)bVar3 < '\0') {
        uVar10 = uVar13 << (-bVar3 & 0x1f);
      }
      else {
        uVar10 = uVar13 >> (bVar3 & 0x1f);
      }
      uVar7 = iVar8 * 4;
      uVar13 = (uVar13 >> (bVar2 & 0x1f) | uVar10) * (uint)bVar1;
      local_1438[uVar9] = ((uVar13 * 0x100 | uVar5) << 8 | uVar11) << 8 | uVar6;
      uVar9 = (ulonglong)(iVar8 + 1U);
      local_1038[uVar7] = (float)uVar6;
      local_1038[uVar7 + 1] = (float)uVar11;
      local_1038[uVar7 + 2] = (float)uVar5;
      local_1038[uVar7 + 3] = (float)uVar13;
    } while (iVar8 + 1U < 0x100);
  }
  FUN_1800fa6b0((undefined8 *)((longlong)param_1 + ((ulonglong)(uint)(param_2 << 8) + 0x3e) * 4),
                (undefined8 *)local_1438,0x400);
  (**(code **)(*param_1 + 0x158))(param_1,param_2,local_1038,1);
  return;
}

