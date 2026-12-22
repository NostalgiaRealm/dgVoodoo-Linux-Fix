/*
 * FUN_1002b936 at 1002b936
 * uint __thiscall FUN_1002b936(void * this, int param_1, int param_2, HWND param_3, int param_4, int param_5, HWND param_6, char param_7, undefined4 * param_8)
 * Address ranges: 1002b936-1002bb16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1002b936(void *this,int param_1,int param_2,HWND param_3,int param_4,int param_5,HWND param_6,
            char param_7,undefined4 *param_8)

{
  bool bVar1;
  char cVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar4;
  undefined3 extraout_var_01;
  HWND pHVar3;
  HWND local_10;
  
  if ((param_4 != 6) && (param_4 != 0x1c)) {
    if ((param_4 == 0x113) && (param_5 == 0xaaaa)) {
      bVar1 = FUN_1002c6f1(0);
      uVar4 = extraout_var;
      if (bVar1) {
        if (param_7 != '\0') {
          cVar2 = (**(code **)(*(int *)this + 4))();
          if ((cVar2 == '\0') || (local_10._0_1_ = '\x01', *(char *)(param_2 + 0x3d) == '\0')) {
            local_10._0_1_ = '\0';
          }
          cVar2 = FUN_1002bfcd(this);
          if ((((char)local_10 != '\0') && (cVar2 == '\0')) && (*(char *)(param_1 + 0x788) != '\0'))
          {
            FUN_100ce3e1(param_3,param_2,0,0,'\x01');
          }
          FUN_1002c154(this,(char)local_10,cVar2);
          FUN_1002c19c(this);
        }
        FUN_1002c75c();
        uVar4 = extraout_var_00;
      }
      *param_8 = 0;
      return CONCAT31(uVar4,1);
    }
    goto LAB_1002bb0c;
  }
  if (param_7 == '\0') goto LAB_1002bb0c;
  bVar1 = FUN_1002c6f1(5);
  in_EAX = CONCAT31(extraout_var_01,bVar1);
  if (!bVar1) goto LAB_1002bb0c;
  if (param_5 == 0) {
    if (param_4 == 0x1c) {
      local_10 = param_6;
      pHVar3 = (HWND)GetWindowThreadProcessId(param_3,(LPDWORD)0x0);
      if (pHVar3 != param_6) {
LAB_1002baa8:
        cVar2 = (**(code **)(*(int *)this + 0x20))(local_10);
        if (cVar2 == '\0') {
          SendNotifyMessageW(param_3,0x405,0x44454745,0x44454745);
        }
        else {
          DAT_100e0a90 = (void *)0x0;
          ShowWindow(param_3,7);
          if (DAT_100e0a90 != this) {
            (**(code **)(*(int *)this + 0x28))(param_3);
            FUN_1002c154(this,'\0','\0');
            cVar2 = FUN_1002bfcd(this);
            if (cVar2 != '\0') {
              FUN_1002bed7(this,'\0');
            }
          }
        }
      }
    }
    else {
      local_10 = (HWND)GetWindowThreadProcessId(param_6,(LPDWORD)0x0);
      pHVar3 = GetWindow(param_6,4);
      if ((pHVar3 == param_3) && ((*(byte *)(DAT_100e0a74 + 0x82a) & 1) == 0)) goto LAB_1002baa8;
    }
  }
  else if ((*(char *)(param_2 + 0x54) == '\0') && (*(char *)(param_2 + 0x3d) == '\0')) {
    *(undefined1 *)(param_2 + 0x54) = 1;
    (**(code **)(*(int *)this + 0x24))(param_3);
    cVar2 = FUN_1002bfcd(this);
    FUN_1002c154(this,'\x01',cVar2);
    *(undefined1 *)(param_2 + 0x54) = 0;
  }
  in_EAX = FUN_1002c75c();
LAB_1002bb0c:
  return in_EAX & 0xffffff00;
}

