/*
 * FUN_180002ff0 at 180002ff0
 * ulonglong __fastcall FUN_180002ff0(longlong param_1, uint param_2, int param_3, int param_4, uint param_5, uint param_6, int param_7, int param_8, byte param_9)
 * Address ranges: 180002ff0-180003225
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180002ff0(longlong param_1,uint param_2,int param_3,int param_4,uint param_5,
                       uint param_6,int param_7,int param_8,byte param_9)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  uVar2 = param_6 & 0xffc07fff;
  if (param_9 == 0) {
    uVar2 = param_6;
  }
  uVar7 = (ulonglong)uVar2;
  uVar6 = 0x8876086c;
  uVar3 = FUN_1800028ec(param_1,param_3);
  uVar2 = (uint)uVar7;
  if ((char)uVar3 == '\0') goto LAB_180003214;
  if (param_7 == 1) {
    if (3 < uVar2) goto LAB_180003214;
  }
  else {
    if (param_7 == 2) {
LAB_1800030af:
      bVar8 = (uVar7 & 0xfffffdff) == 0;
    }
    else {
      if (param_7 != 3) {
        if (param_7 == 4) goto LAB_1800030af;
        if (param_7 != 5) {
          if (((param_7 != 6) && (param_7 != 7)) || ((uVar7 & 0xfffffc07) != 0)) goto LAB_180003214;
          goto LAB_1800030c2;
        }
      }
      if (((uVar2 < 4) || (uVar2 == 0x200)) || (uVar2 - 0x400 < 2)) goto LAB_1800030c2;
      bVar8 = uVar2 == 0x600;
    }
    if (!bVar8) goto LAB_180003214;
  }
LAB_1800030c2:
  if (param_5 < 4) {
    uVar7 = 0;
    uVar6 = (ulonglong)((uint)(param_9 ^ 1) * 2 + 0x8876086a);
    do {
      if (param_4 == (&DAT_180101c60)[uVar7]) {
        uVar1 = FUN_180003b64(param_1,param_4);
        if ((char)uVar1 == '\0') break;
        uVar4 = uVar2 & 0x3f8000;
        uVar5 = (uint)uVar6;
        if (param_7 == 1) {
          uVar2 = FUN_180002a0c(param_1,param_2,param_3,param_8,param_5,uVar2,uVar4,uVar5);
        }
        else if (param_7 == 2) {
LAB_1800031c3:
          uVar6 = FUN_180002e94(param_1,param_3,param_8,param_5,uVar2,uVar4,uVar5);
          uVar2 = (uint)uVar6;
        }
        else {
          if (param_7 != 3) {
            if (param_7 == 4) goto LAB_1800031c3;
            if (param_7 != 5) {
              if (param_7 == 6) {
                if (param_8 != 100) break;
              }
              else if ((param_7 != 7) || (1 < param_8 - 0x65U)) break;
              if (((param_5 != 3) || (uVar2 == 0)) && ((param_5 != 1 || ((uVar2 >> 9 & 1) == 0)))) {
                uVar6 = 0;
              }
              if (uVar4 != 0) {
                uVar6 = 0x8876086a;
              }
              break;
            }
          }
          uVar6 = FUN_180002c78(param_1,param_3,param_7,param_8,param_5,uVar2,uVar4,uVar5);
          uVar2 = (uint)uVar6;
        }
        uVar6 = (ulonglong)uVar2;
        break;
      }
      uVar4 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar4;
    } while (uVar4 < 0x43);
  }
LAB_180003214:
  return uVar6 & 0xffffffff;
}

