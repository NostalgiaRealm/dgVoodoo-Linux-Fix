/*
 * FUN_10042f88 at 10042f88
 * undefined FUN_10042f88(void)
 * Address ranges: 10042f88-1004320f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042f88(ushort *param_1,undefined2 param_2,ushort param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  bool bVar3;
  ushort uVar4;
  ushort uVar5;
  int extraout_w13;
  
  if (((*param_1 & 0xdf0) == 0) ||
     ((uVar4 = param_1[1], (uVar4 & 0xdf0) == 0 && ((param_1[2] & 0xdf0) == 0)))) {
LAB_1004302c:
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar5 = 0;
  }
  else {
    uVar5 = param_1[2];
    if ((uVar4 & 0xf0ff) == (uVar5 & 0xf0ff)) {
      if ((uVar4 & 0xf00) == 0x200) {
        bVar3 = (uVar5 & 0xf00) == 0;
      }
      else {
        if ((uVar4 & 0xf00) != 0) goto LAB_1004303c;
        bVar3 = (uVar5 & 0xf00) == 0x200;
      }
      if (bVar3) goto LAB_1004302c;
    }
  }
LAB_1004303c:
  uVar4 = *param_1;
  puVar1 = param_1 + 1;
  puVar2 = param_1 + 2;
  if (((uVar4 & 0xff0) == 0x100) && (((uVar5 & 0xff0) == 0 || ((uVar5 & 0xff0) == 0x200)))) {
    if ((param_1[3] & 0xdf0) == 0) {
      uVar4 = param_1[1];
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = uVar4;
      uVar4 = 0;
      goto LAB_100430fc;
    }
LAB_100430b0:
    if (((*puVar1 & 0xdf0) != 0) || ((param_1[3] & 0xdf0) != 0)) goto LAB_100430fc;
    uVar4 = *puVar2;
    *puVar2 = 0;
    *param_1 = 0;
    uVar5 = 0;
    param_1[3] = uVar4;
    uVar4 = 0;
  }
  else {
    if ((uVar4 & 0xff0) == 0x100) goto LAB_100430b0;
LAB_100430fc:
    if ((((uVar4 & 0xff0) != 0) && ((uVar4 & 0xff0) != 0x200)) &&
       ((((*puVar1 & 0xff0) == 0x100 && (uVar5 = *puVar2, (uVar5 & 0xdf0) == 0)) ||
        (((uVar5 & 0xff0) == 0x100 && ((*puVar1 & 0xdf0) == 0)))))) {
      *puVar2 = 0;
      if ((param_1[3] & 0xdf0) != 0) {
        *puVar1 = *param_1;
        *param_1 = 0x100;
        return;
      }
      param_1[3] = *param_1;
      uVar5 = 0;
      *puVar1 = 0;
      *param_1 = 0;
      goto LAB_100431b4;
    }
  }
  if ((uVar4 & 0xdf0) != 0) {
    return;
  }
LAB_100431b4:
  if (((((*puVar1 & 0xdf0) == 0) && ((uVar5 & 0xdf0) == 0)) && ((char)param_1[4] == '\0')) &&
     (uVar4 = FUN_10042950(param_1[3],param_2), uVar4 != 0xf0)) {
    *(ushort *)(extraout_w13 + 10) = uVar4 | param_3;
  }
  return;
}

