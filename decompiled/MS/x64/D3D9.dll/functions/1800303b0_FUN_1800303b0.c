/*
 * FUN_1800303b0 at 1800303b0
 * ulonglong __fastcall FUN_1800303b0(longlong * param_1, longlong param_2, longlong param_3, HWND param_4, int param_5, longlong param_6, HWND param_7, char param_8, undefined8 * param_9)
 * Address ranges: 1800303b0-180030605
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800303b0(longlong *param_1,longlong param_2,longlong param_3,HWND param_4,int param_5
                       ,longlong param_6,HWND param_7,char param_8,undefined8 *param_9)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  DWORD DVar5;
  ulonglong in_RAX;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 uVar7;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  HWND pHVar6;
  undefined7 extraout_var_04;
  longlong *plVar8;
  
  if ((param_5 != 6) && (param_5 != 0x1c)) {
    if ((param_5 == 0x113) && (param_6 == 0xaaaa)) {
      bVar1 = FUN_180031650(0);
      uVar7 = extraout_var;
      if (bVar1) {
        if (param_8 != '\0') {
          cVar2 = (**(code **)(*param_1 + 8))(param_1);
          if ((cVar2 == '\0') || (*(char *)(param_3 + 0x55) == '\0')) {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          plVar8 = param_1;
          cVar3 = FUN_180030c34(param_1);
          iVar4 = (int)CONCAT71(extraout_var_00,cVar3);
          *(bool *)((longlong)param_1 + 0x43) = iVar4 != 0;
          if (((cVar2 != '\0') && (iVar4 == 0)) && (*(char *)(param_2 + 0x824) != cVar3)) {
            FUN_1800f773c(plVar8,param_4,param_3,0,0,'\x01');
          }
          FUN_180030dd8(param_1,cVar2,iVar4 != 0);
          FUN_180030f98(param_1);
        }
        FUN_1800316dc();
        uVar7 = extraout_var_01;
      }
      *param_9 = 0;
      return CONCAT71(uVar7,1);
    }
    goto LAB_1800305f6;
  }
  if (param_8 == '\0') goto LAB_1800305f6;
  bVar1 = FUN_180031650(5);
  in_RAX = CONCAT71(extraout_var_02,bVar1);
  if (!bVar1) goto LAB_1800305f6;
  if (param_6 == 0) {
    if (param_5 == 0x1c) {
      DVar5 = GetWindowThreadProcessId(param_4,(LPDWORD)0x0);
      if ((HWND)(ulonglong)DVar5 != param_7) {
LAB_180030573:
        cVar2 = (**(code **)(*param_1 + 0x40))(param_1,(ulonglong)param_7 & 0xffffffff);
        if (cVar2 == '\0') {
          SendNotifyMessageW(param_4,0x405,0x44454745,0x44454745);
        }
        else {
          DAT_18010fd50 = (longlong *)0x0;
          ShowWindow(param_4,7);
          if (DAT_18010fd50 != param_1) {
            (**(code **)(*param_1 + 0x50))(param_1);
            FUN_180030dd8(param_1,'\0','\0');
            cVar2 = FUN_180030c34(param_1);
            iVar4 = (int)CONCAT71(extraout_var_04,cVar2);
            *(bool *)((longlong)param_1 + 0x43) = iVar4 != 0;
            if (iVar4 != 0) {
              FUN_180030acc(param_1,'\0');
            }
          }
        }
      }
    }
    else {
      DVar5 = GetWindowThreadProcessId(param_7,(LPDWORD)0x0);
      pHVar6 = GetWindow(param_7,4);
      if ((pHVar6 == param_4) &&
         (param_7 = (HWND)(ulonglong)DVar5, (*(byte *)(DAT_18010fd20 + 0x8c6) & 1) == 0))
      goto LAB_180030573;
    }
  }
  else if ((*(char *)(param_3 + 0x6c) == '\0') && (*(char *)(param_3 + 0x55) == '\0')) {
    *(undefined1 *)(param_3 + 0x6c) = 1;
    (**(code **)(*param_1 + 0x48))(param_1,param_4);
    cVar2 = FUN_180030c34(param_1);
    bVar1 = (int)CONCAT71(extraout_var_03,cVar2) != 0;
    *(bool *)((longlong)param_1 + 0x43) = bVar1;
    FUN_180030dd8(param_1,'\x01',bVar1);
    *(undefined1 *)(param_3 + 0x6c) = 0;
  }
  in_RAX = FUN_1800316dc();
LAB_1800305f6:
  return in_RAX & 0xffffffffffffff00;
}

