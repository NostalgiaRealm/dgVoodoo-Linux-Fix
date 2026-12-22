/*
 * FUN_10003c27 at 10003c27
 * undefined4 __thiscall FUN_10003c27(void * this, void * param_1, undefined4 * param_2, HWND param_3, uint param_4, uint param_5, int param_6, LRESULT * param_7)
 * Address ranges: 10003c27-10003e89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10003c27(void *this,void *param_1,undefined4 *param_2,HWND param_3,uint param_4,uint param_5,
            int param_6,LRESULT *param_7)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  bool bVar2;
  LRESULT *pLVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  undefined4 *extraout_EAX;
  UINT Msg;
  byte local_45;
  undefined2 auStack_40 [2];
  undefined2 uStack_3c;
  RECT local_38 [3];
  
  if (0x205 < param_4) {
    if ((((param_4 == 0x207) || (param_4 == 0x208)) || (param_4 == 0x20a)) ||
       ((param_4 == 0x20b || (puVar4 = (undefined4 *)(param_4 - 0x20c), puVar4 == (undefined4 *)0x0)
        ))) goto LAB_10003d11;
    goto LAB_10003db3;
  }
  if (param_4 != 0x205) {
    if (param_4 == 0x20) {
      puVar4 = param_2;
      if (*(char *)((int)param_2 + 0x55) == '\0') {
        pLVar3 = (LRESULT *)FUN_1000479d(this,(int)param_2,param_3,0x20,param_5,param_6);
        *param_7 = (LRESULT)pLVar3;
        goto LAB_10003cc3;
      }
    }
    else {
      if (param_4 == 0x200) {
        if (*(char *)((int)param_2 + 0x55) == '\0') goto LAB_10003d11;
        goto LAB_10003cba;
      }
      if (((param_4 == 0x201) || (param_4 == 0x202)) ||
         (puVar4 = (undefined4 *)(param_4 - 0x204),
         (undefined4 *)(param_4 - 0x204) == (undefined4 *)0x0)) goto LAB_10003d11;
    }
    goto LAB_10003c85;
  }
LAB_10003d11:
  if (*(char *)((int)param_2 + 0x53) == '\0') {
    local_45 = 0;
    bVar2 = FUN_10004936(0);
    puVar4 = (undefined4 *)CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      *(undefined1 *)((int)param_2 + 0x53) = 1;
      cVar1 = (**(code **)(*(int *)this + 0x50))(local_38);
      if (cVar1 != '\0') {
        local_45 = FUN_1005f38a(param_1,param_2,local_38,(int)(short)param_6,
                                (int)(short)((uint)param_6 >> 0x10),(int *)auStack_40,
                                *(char *)((int)this + 0x24) == '\0');
        local_45 = local_45 ^ 1;
        param_6 = CONCAT22(uStack_3c,auStack_40[0]);
      }
      lpCriticalSection = DAT_1006c230;
      DAT_1006c240 = DAT_1006c240 + -1;
      *(undefined1 *)((int)param_2 + 0x53) = 0;
      LeaveCriticalSection(lpCriticalSection);
      puVar4 = extraout_EAX;
      if (local_45 != 0) goto LAB_10003cba;
    }
LAB_10003db3:
    if (param_4 == 0x401) {
      if (param_5 == 0x44454745) {
        bVar2 = FUN_10004936(0);
        if (!bVar2) {
          Msg = 0x401;
LAB_10003de8:
          PostMessageW(param_3,Msg,0x44454745,param_6);
          goto LAB_10003cba;
        }
        FUN_10004220(this,param_6);
      }
      else {
LAB_10003c85:
        if (param_4 == 0x405) {
          if ((param_5 & 0xffffff00) != 0x44454700) {
LAB_10003e83:
            return (uint)puVar4 & 0xffffff00;
          }
          pLVar3 = (LRESULT *)SetForegroundWindow(param_3);
          *param_7 = 0;
          goto LAB_10003cc3;
        }
        if ((param_4 != 0x400) || ((param_5 & 0xffffff00) != 0x44454700)) goto LAB_10003e83;
        bVar2 = FUN_10004936(1);
        if (!bVar2) {
          Msg = 0x400;
          goto LAB_10003de8;
        }
        FUN_1000405a(this,param_6 != 0);
      }
LAB_10003e5c:
      DAT_1006c240 = DAT_1006c240 + -1;
      LeaveCriticalSection(DAT_1006c230);
    }
    else {
      if ((param_4 != 0x404) || ((param_5 & 0xffffff00) != 0x44454700)) goto LAB_10003c85;
      bVar2 = FUN_10004936(0);
      if (bVar2) {
        (**(code **)(*(int *)this + 0x4c))();
        goto LAB_10003e5c;
      }
    }
  }
LAB_10003cba:
  *param_7 = 0;
  pLVar3 = param_7;
LAB_10003cc3:
  return CONCAT31((int3)((uint)pLVar3 >> 8),1);
}

