/*
 * FUN_180039d28 at 180039d28
 * undefined __cdecl FUN_180039d28(ushort * param_1, short param_2, ushort param_3)
 * Address ranges: 180039d28-180039f63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039d28(ushort *param_1,short param_2,ushort param_3)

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
LAB_180039ec4:
    param_1[2] = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar6 = 0;
LAB_180039ee0:
    if ((uVar6 != 0) && (uVar6 != 0x200)) {
LAB_180039eec:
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
        goto LAB_180039e1c;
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
        if ((uVar6 & 0xf00) != 0) goto LAB_180039db4;
        bVar1 = (uVar4 & 0xf00) == 0x200;
      }
      if (bVar1) goto LAB_180039ec4;
    }
LAB_180039db4:
    uVar3 = *param_1;
    uVar6 = uVar3 & 0xff0;
    if (uVar6 != 0x100) goto LAB_180039ee0;
    if (((uVar4 & 0xdf0) != 0) || ((param_1[3] & 0xdf0) != 0)) {
      if (((param_1[1] & 0xdf0) == 0) && ((param_1[3] & 0xdf0) == 0)) {
        param_1[3] = uVar4;
        uVar3 = 0;
        uVar4 = 0;
        param_1[2] = 0;
        *param_1 = 0;
        goto LAB_180039e08;
      }
      goto LAB_180039eec;
    }
    uVar6 = param_1[1];
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = uVar6;
    uVar3 = 0;
  }
LAB_180039e08:
  if (((uVar3 & 0xff0) != 0) && ((uVar3 & 0xff0) != 0x200)) {
    return;
  }
LAB_180039e1c:
  if (((((param_1[1] & 0xdf0) == 0) && ((uVar4 & 0xdf0) == 0)) && ((char)param_1[4] == '\0')) &&
     (uVar2 = FUN_180039780((ulonglong)param_1[3],param_2), ((uint)uVar2 & 0xffff) != 0xf0)) {
    *(ushort *)(extraout_x12 + 10) = (ushort)uVar2 | param_3;
  }
  return;
}

