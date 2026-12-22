/*
 * FUN_1800a8d48 at 1800a8d48
 * uint __fastcall FUN_1800a8d48(undefined8 param_1, int param_2, longlong param_3, uint param_4)
 * Address ranges: 1800a8d48-1800a8eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800a8d48(undefined8 param_1,int param_2,longlong param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  int local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  
  if (param_2 == 0) {
    uStack_4c = 0;
    if (param_3 != 0) {
      uVar3 = *(uint *)(param_3 + (ulonglong)param_4 * 4);
      uStack_4c = uVar3 >> 0x18 | uVar3 << 8;
    }
  }
  else {
    lVar6 = (longlong)param_2 * 0x2c;
    uStack_4c = 0;
    uStack_50 = 0;
    lVar8 = 0;
    uStack_54 = 0;
    local_58 = 0;
    do {
      bVar1 = (&DAT_180101f20)[lVar8];
      uVar3 = 0xff << (bVar1 & 0x1f) & param_4;
      if (param_2 == 8) {
        if (bVar1 == 0) {
          uStack_50 = 0;
          uStack_54 = 0;
          local_58 = 0;
        }
      }
      else {
        uVar7 = *(uint *)(&DAT_18010df10 + lVar6) & uVar3;
        uVar5 = *(uint *)(&DAT_18010df18 + lVar6) & uVar3;
        bVar2 = (&DAT_18010df20)[lVar6];
        if ((char)bVar2 < '\0') {
          uVar4 = uVar7 << (-bVar2 & 0x1f);
        }
        else {
          uVar4 = uVar7 >> (bVar2 & 0x1f);
        }
        local_58 = local_58 + (uVar7 >> ((&DAT_18010df21)[lVar6] & 0x1f) | uVar4);
        uStack_54 = uStack_54 +
                    ((*(uint *)(&DAT_18010df14 + lVar6) & uVar3) >> ((&DAT_18010df23)[lVar6] & 0x1f)
                    | (*(uint *)(&DAT_18010df14 + lVar6) & uVar3) >>
                      ((&DAT_18010df22)[lVar6] & 0x1f));
        bVar2 = (&DAT_18010df24)[lVar6];
        if ((char)bVar2 < '\0') {
          uVar7 = uVar5 << (-bVar2 & 0x1f);
        }
        else {
          uVar7 = uVar5 >> (bVar2 & 0x1f);
        }
        uStack_50 = uStack_50 + (uVar5 >> ((&DAT_18010df25)[lVar6] & 0x1f) | uVar7);
      }
      uStack_4c = uStack_4c +
                  ((*(uint *)(&DAT_18010df1c + lVar6) & uVar3) >> ((&DAT_18010df27)[lVar6] & 0x1f) |
                  (*(uint *)(&DAT_18010df1c + lVar6) & uVar3) >> ((&DAT_18010df26)[lVar6] & 0x1f)) *
                  (uint)(byte)(&DAT_18010df28)[lVar6];
      if ((&DAT_18010df28)[lVar6] == 0 && bVar1 == 0) {
        uStack_4c = 0xff;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 4);
    uStack_4c = ((local_58 << 8 | uStack_54) << 8 | uStack_50) << 8 | uStack_4c;
  }
  return uStack_4c;
}

