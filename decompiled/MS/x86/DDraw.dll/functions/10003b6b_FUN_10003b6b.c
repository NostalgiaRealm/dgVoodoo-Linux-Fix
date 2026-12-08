/*
 * FUN_10003b6b at 10003b6b
 * uint __thiscall FUN_10003b6b(void * this, int param_1, int param_2, HWND param_3, int param_4, int param_5, HWND param_6, char param_7, undefined4 * param_8)
 * Address ranges: 10003b6b-10003d61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10003b6b(void *this,int param_1,int param_2,HWND param_3,int param_4,int param_5,HWND param_6,
            char param_7,undefined4 *param_8)

{
  bool bVar1;
  char cVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar5;
  undefined3 extraout_var_01;
  HWND pHVar3;
  HWND pHVar4;
  uint extraout_EAX;
  char cStack_10;
  
  if ((param_4 != 6) && (param_4 != 0x1c)) {
    if ((param_4 == 0x113) && (param_5 == 0xaaaa)) {
      bVar1 = FUN_10004a69(0);
      uVar5 = extraout_var;
      if (bVar1) {
        if (param_7 != '\0') {
          cVar2 = (**(code **)(*(int *)this + 4))();
          if ((cVar2 == '\0') || (cStack_10 = '\x01', *(char *)(param_2 + 0x3d) == '\0')) {
            cStack_10 = '\0';
          }
          cVar2 = FUN_10004292(this);
          if (((cStack_10 != '\0') && (cVar2 == '\0')) && (*(char *)(param_1 + 0x788) != '\0')) {
            FUN_1005ef4b(param_3,param_2,0,0,'\x01');
          }
          FUN_10004419(this,cStack_10,cVar2);
          FUN_10004461(this);
        }
        DAT_1006c240 = DAT_1006c240 + -1;
        LeaveCriticalSection(DAT_1006c230);
        uVar5 = extraout_var_00;
      }
      *param_8 = 0;
      return CONCAT31(uVar5,1);
    }
    goto LAB_10003d57;
  }
  if (param_7 == '\0') goto LAB_10003d57;
  bVar1 = FUN_10004a69(5);
  in_EAX = CONCAT31(extraout_var_01,bVar1);
  if (!bVar1) goto LAB_10003d57;
  if (param_5 == 0) {
    if (param_4 == 0x1c) {
      pHVar3 = (HWND)GetWindowThreadProcessId(param_3,(LPDWORD)0x0);
      if (pHVar3 != param_6) {
LAB_10003ce9:
        cVar2 = (**(code **)(*(int *)this + 0x20))(param_6);
        if (cVar2 == '\0') {
          SendNotifyMessageW(param_3,0x405,0x44454745,0x44454745);
        }
        else {
          DAT_1006c224 = (void *)0x0;
          ShowWindow(param_3,7);
          if (DAT_1006c224 != this) {
            (**(code **)(*(int *)this + 0x28))(param_3);
            FUN_10004419(this,'\0','\0');
            cVar2 = FUN_10004292(this);
            if (cVar2 != '\0') {
              FUN_1000419c(this,'\0');
            }
          }
        }
      }
    }
    else {
      pHVar3 = (HWND)GetWindowThreadProcessId(param_6,(LPDWORD)0x0);
      pHVar4 = GetWindow(param_6,4);
      if ((pHVar4 == param_3) && (param_6 = pHVar3, (*(byte *)(DAT_1006c210 + 0x82a) & 1) == 0))
      goto LAB_10003ce9;
    }
  }
  else if ((*(char *)(param_2 + 0x54) == '\0') && (*(char *)(param_2 + 0x3d) == '\0')) {
    *(undefined1 *)(param_2 + 0x54) = 1;
    (**(code **)(*(int *)this + 0x24))(param_3);
    cVar2 = FUN_10004292(this);
    FUN_10004419(this,'\x01',cVar2);
    *(undefined1 *)(param_2 + 0x54) = 0;
  }
  DAT_1006c240 = DAT_1006c240 + -1;
  LeaveCriticalSection(DAT_1006c230);
  in_EAX = extraout_EAX;
LAB_10003d57:
  return in_EAX & 0xffffff00;
}

