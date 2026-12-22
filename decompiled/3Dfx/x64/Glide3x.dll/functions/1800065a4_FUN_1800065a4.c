/*
 * FUN_1800065a4 at 1800065a4
 * undefined8 __fastcall FUN_1800065a4(undefined8 * param_1, int param_2)
 * Address ranges: 1800065a4-180006673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800065a4(undefined8 *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined4 extraout_var_01;
  longlong lVar4;
  undefined1 uVar5;
  
  uVar5 = 0;
  cVar1 = FUN_1800069ac(param_1);
  lVar4 = CONCAT71(extraout_var,cVar1);
  if (cVar1 == '\0') goto LAB_1800065ed;
  if (param_2 == 0) {
LAB_1800065ea:
    uVar5 = 1;
  }
  else {
    if (param_2 == 1) {
      uVar3 = FUN_180007824(param_1);
      lVar4 = (ulonglong)uVar3 * 0x20;
      uVar5 = (&DAT_18006c29b)[lVar4];
      goto LAB_1800065ed;
    }
    if (param_2 == 2) {
      uVar3 = FUN_180007824(param_1);
      lVar4 = (ulonglong)uVar3 * 0x20;
      uVar5 = (&DAT_18006c29c)[lVar4];
      goto LAB_1800065ed;
    }
    if (param_2 == 3) {
      uVar3 = FUN_180007824(param_1);
      lVar4 = (ulonglong)uVar3 * 0x20;
      uVar5 = (&DAT_18006c299)[lVar4];
      goto LAB_1800065ed;
    }
    if (param_2 == 4) {
      bVar2 = FUN_1800068b4((longlong)param_1);
      lVar4 = CONCAT71(extraout_var_00,bVar2);
      if (!bVar2) goto LAB_1800065ed;
    }
    else if (param_2 != 5) {
      if (param_2 != 6) goto LAB_1800065ed;
      goto LAB_1800065ea;
    }
    uVar3 = FUN_180007824(param_1);
    lVar4 = CONCAT44(extraout_var_01,uVar3);
    uVar5 = uVar3 == 4;
  }
LAB_1800065ed:
  return CONCAT71((int7)((ulonglong)lVar4 >> 8),uVar5);
}

