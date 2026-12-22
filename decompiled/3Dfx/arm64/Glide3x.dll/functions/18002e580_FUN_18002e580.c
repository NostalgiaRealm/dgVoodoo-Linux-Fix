/*
 * FUN_18002e580 at 18002e580
 * undefined __cdecl FUN_18002e580(ushort * param_1, short param_2, ushort param_3)
 * Address ranges: 18002e580-18002e7bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002e580(ushort *param_1,short param_2,ushort param_3)

{
  bool bVar1;
  ulonglong uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  longlong extraout_x12;
  ushort uVar6;
  
  if (((*param_1 & 0xdf0) == 0) ||
     ((uVar6 = param_1[1], (uVar6 & 0xdf0) == 0 && ((param_1[2] & 0xdf0) == 0)))) {
LAB_18002e71c:
    param_1[2] = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar6 = 0;
LAB_18002e738:
    if ((uVar6 != 0) && (uVar6 != 0x200)) {
LAB_18002e744:
      puVar5 = param_1 + 1;
      if ((((*puVar5 & 0xff0) == 0x100) && ((uVar4 & 0xdf0) == 0)) ||
         (((uVar4 & 0xff0) == 0x100 && ((*puVar5 & 0xdf0) == 0)))) {
        param_1[2] = 0;
        if ((param_1[3] & 0xdf0) != 0) {
          *puVar5 = *param_1;
          *param_1 = 0x100;
          return;
        }
        param_1[3] = *param_1;
        uVar4 = 0;
        *puVar5 = 0;
        *param_1 = 0;
        goto LAB_18002e674;
      }
    }
  }
  else {
    uVar4 = param_1[2];
    if ((uVar6 & 0xf0ff) == (uVar4 & 0xf0ff)) {
      if ((uVar6 & 0xf00) == 0x200) {
        bVar1 = (uVar4 & 0xf00) == 0;
      }
      else {
        if ((uVar6 & 0xf00) != 0) goto LAB_18002e60c;
        bVar1 = (uVar4 & 0xf00) == 0x200;
      }
      if (bVar1) goto LAB_18002e71c;
    }
LAB_18002e60c:
    uVar3 = *param_1;
    uVar6 = uVar3 & 0xff0;
    if (uVar6 != 0x100) goto LAB_18002e738;
    if (((uVar4 & 0xdf0) != 0) || ((param_1[3] & 0xdf0) != 0)) {
      if (((param_1[1] & 0xdf0) == 0) && ((param_1[3] & 0xdf0) == 0)) {
        param_1[3] = uVar4;
        uVar3 = 0;
        uVar4 = 0;
        param_1[2] = 0;
        *param_1 = 0;
        goto LAB_18002e660;
      }
      goto LAB_18002e744;
    }
    uVar6 = param_1[1];
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = uVar6;
    uVar3 = 0;
  }
LAB_18002e660:
  if (((uVar3 & 0xff0) != 0) && ((uVar3 & 0xff0) != 0x200)) {
    return;
  }
LAB_18002e674:
  if (((((param_1[1] & 0xdf0) == 0) && ((uVar4 & 0xdf0) == 0)) && ((char)param_1[4] == '\0')) &&
     (uVar2 = FUN_18002dfd8((ulonglong)param_1[3],param_2), ((uint)uVar2 & 0xffff) != 0xf0)) {
    *(ushort *)(extraout_x12 + 10) = (ushort)uVar2 | param_3;
  }
  return;
}

