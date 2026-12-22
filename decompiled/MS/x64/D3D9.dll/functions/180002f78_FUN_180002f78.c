/*
 * FUN_180002f78 at 180002f78
 * ulonglong __fastcall FUN_180002f78(longlong param_1, uint param_2, int param_3, int param_4, uint param_5, uint param_6, int param_7, int param_8, byte param_9)
 * Address ranges: 180002f78-1800031dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180002f78(longlong param_1,uint param_2,int param_3,int param_4,uint param_5,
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
  uVar3 = FUN_180002894(param_1,param_3);
  uVar2 = (uint)uVar7;
  if ((char)uVar3 == '\0') goto LAB_1800031cb;
  if (param_7 == 1) {
    if (3 < uVar2) goto LAB_1800031cb;
  }
  else {
    if (param_7 == 2) {
LAB_180003032:
      bVar8 = (uVar7 & 0xfffffdff) == 0;
    }
    else {
      if (param_7 != 3) {
        if (param_7 == 4) goto LAB_180003032;
        if (param_7 != 5) {
          if (((param_7 != 6) && (param_7 != 7)) || ((uVar7 & 0xfffffc07) != 0)) goto LAB_1800031cb;
          goto LAB_180003045;
        }
      }
      if (((uVar2 < 4) || (uVar2 == 0x200)) || (uVar2 - 0x400 < 2)) goto LAB_180003045;
      bVar8 = uVar2 == 0x600;
    }
    if (!bVar8) goto LAB_1800031cb;
  }
LAB_180003045:
  if (param_5 < 4) {
    uVar7 = 0;
    uVar6 = (ulonglong)((uint)(param_9 ^ 1) * 2 + 0x8876086a);
    do {
      if (param_4 == (&DAT_1800ff070)[uVar7]) {
        uVar1 = FUN_180003ad0(param_1,param_4);
        if ((char)uVar1 == '\0') break;
        uVar5 = uVar2 & 0x3f8000;
        uVar4 = (uint)uVar6;
        if (param_7 == 1) {
          uVar2 = FUN_1800029b4(param_1,(ulonglong)param_2,param_3,param_8,param_5,uVar2,uVar5,uVar4
                               );
        }
        else if (param_7 == 2) {
LAB_18000317a:
          uVar2 = FUN_180002e28(param_1,param_3,param_8,param_5,uVar2,uVar5,uVar4);
        }
        else {
          if (param_7 != 3) {
            if (param_7 == 4) goto LAB_18000317a;
            if (param_7 != 5) {
              if (param_7 == 6) {
                if (param_8 == 100) {
                  if (((param_5 != 3) || (uVar2 == 0)) &&
                     ((param_5 != 1 || ((uVar2 >> 9 & 1) == 0)))) {
                    uVar4 = 0;
                  }
                  uVar6 = 0x8876086a;
                  if (uVar5 == 0) {
                    uVar6 = (ulonglong)uVar4;
                  }
                }
              }
              else if ((param_7 == 7) && (param_8 - 0x65U < 2)) {
                if (((param_5 != 3) || (uVar2 == 0)) && ((param_5 != 1 || ((uVar2 >> 9 & 1) == 0))))
                {
                  uVar6 = 0;
                }
                if (uVar5 != 0) {
                  uVar6 = 0x8876086a;
                }
              }
              break;
            }
          }
          uVar6 = FUN_180002c0c(param_1,param_3,param_7,param_8,param_5,uVar2,uVar5,uVar4);
          uVar2 = (uint)uVar6;
        }
        uVar6 = (ulonglong)uVar2;
        break;
      }
      uVar4 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar4;
    } while (uVar4 < 0x43);
  }
LAB_1800031cb:
  return uVar6 & 0xffffffff;
}

