/*
 * FUN_1002b9e1 at 1002b9e1
 * uint __thiscall FUN_1002b9e1(void * this, int param_1, int param_2, HWND param_3, int param_4, int param_5, HWND param_6, char param_7, undefined4 * param_8)
 * Address ranges: 1002b9e1-1002bbbd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1002b9e1(void *this,int param_1,int param_2,HWND param_3,int param_4,int param_5,HWND param_6,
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
  char cStack_10;
  
  if ((param_4 != 6) && (param_4 != 0x1c)) {
    if ((param_4 == 0x113) && (param_5 == 0xaaaa)) {
      bVar1 = FUN_1002c793(0);
      uVar5 = extraout_var;
      if (bVar1) {
        if (param_7 != '\0') {
          cVar2 = (**(code **)(*(int *)this + 4))();
          if ((cVar2 == '\0') || (cStack_10 = '\x01', *(char *)(param_2 + 0x3d) == '\0')) {
            cStack_10 = '\0';
          }
          cVar2 = FUN_1002c07b(this);
          if (((cStack_10 != '\0') && (cVar2 == '\0')) && (*(char *)(param_1 + 0x788) != '\0')) {
            FUN_100cdb19(param_3,param_2,0,0,'\x01');
          }
          FUN_1002c202(this,cStack_10,cVar2);
          FUN_1002c24a(this);
        }
        FUN_1002c801();
        uVar5 = extraout_var_00;
      }
      *param_8 = 0;
      return CONCAT31(uVar5,1);
    }
    goto LAB_1002bbb3;
  }
  if (param_7 == '\0') goto LAB_1002bbb3;
  bVar1 = FUN_1002c793(5);
  in_EAX = CONCAT31(extraout_var_01,bVar1);
  if (!bVar1) goto LAB_1002bbb3;
  if (param_5 == 0) {
    if (param_4 == 0x1c) {
      pHVar3 = (HWND)GetWindowThreadProcessId(param_3,(LPDWORD)0x0);
      if (pHVar3 != param_6) {
LAB_1002bb52:
        cVar2 = (**(code **)(*(int *)this + 0x20))(param_6);
        if (cVar2 == '\0') {
          SendNotifyMessageW(param_3,0x405,0x44454745,0x44454745);
        }
        else {
          DAT_100dfa90 = (void *)0x0;
          ShowWindow(param_3,7);
          if (DAT_100dfa90 != this) {
            (**(code **)(*(int *)this + 0x28))(param_3);
            FUN_1002c202(this,'\0','\0');
            cVar2 = FUN_1002c07b(this);
            if (cVar2 != '\0') {
              FUN_1002bf85(this,'\0');
            }
          }
        }
      }
    }
    else {
      pHVar3 = (HWND)GetWindowThreadProcessId(param_6,(LPDWORD)0x0);
      pHVar4 = GetWindow(param_6,4);
      if ((pHVar4 == param_3) && (param_6 = pHVar3, (*(byte *)(DAT_100dfa74 + 0x82a) & 1) == 0))
      goto LAB_1002bb52;
    }
  }
  else if ((*(char *)(param_2 + 0x54) == '\0') && (*(char *)(param_2 + 0x3d) == '\0')) {
    *(undefined1 *)(param_2 + 0x54) = 1;
    (**(code **)(*(int *)this + 0x24))(param_3);
    cVar2 = FUN_1002c07b(this);
    FUN_1002c202(this,'\x01',cVar2);
    *(undefined1 *)(param_2 + 0x54) = 0;
  }
  in_EAX = FUN_1002c801();
LAB_1002bbb3:
  return in_EAX & 0xffffff00;
}

