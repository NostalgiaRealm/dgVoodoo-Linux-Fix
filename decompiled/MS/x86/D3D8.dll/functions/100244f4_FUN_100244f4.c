/*
 * FUN_100244f4 at 100244f4
 * undefined4 __thiscall FUN_100244f4(void * this, void * param_1, undefined4 * param_2, HWND param_3, uint param_4, uint param_5, int param_6, LRESULT * param_7)
 * Address ranges: 100244f4-1002473f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100244f4(void *this,void *param_1,undefined4 *param_2,HWND param_3,uint param_4,uint param_5,
            int param_6,LRESULT *param_7)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  LRESULT *pLVar4;
  undefined4 uVar5;
  UINT Msg;
  byte local_45;
  POINT PStack_40;
  RECT local_38 [3];
  
  if (0x205 < param_4) {
    if ((((param_4 == 0x207) || (param_4 == 0x208)) || (param_4 == 0x20a)) ||
       ((param_4 == 0x20b || (param_4 == 0x20c)))) goto LAB_100245de;
    goto LAB_1002466f;
  }
  if (param_4 != 0x205) {
    if (param_4 == 0x20) {
      puVar3 = param_2;
      if (*(char *)((int)param_2 + 0x55) == '\0') {
        pLVar4 = (LRESULT *)FUN_10024f41(this,(int)param_2,param_3,0x20,param_5,param_6);
        *param_7 = (LRESULT)pLVar4;
        goto LAB_10024590;
      }
    }
    else {
      if (param_4 == 0x200) {
        if (*(char *)((int)param_2 + 0x55) == '\0') goto LAB_100245de;
        goto LAB_10024587;
      }
      if (((param_4 == 0x201) || (param_4 == 0x202)) ||
         (puVar3 = (undefined4 *)(param_4 - 0x204),
         (undefined4 *)(param_4 - 0x204) == (undefined4 *)0x0)) goto LAB_100245de;
    }
    goto LAB_10024552;
  }
LAB_100245de:
  if (*(char *)((int)param_2 + 0x53) == '\0') {
    local_45 = 0;
    bVar2 = FUN_100250c9(0);
    if (bVar2) {
      *(undefined1 *)((int)param_2 + 0x53) = 1;
      cVar1 = (**(code **)(*(int *)this + 0x50))(local_38);
      if (cVar1 != '\0') {
        uVar5 = FUN_100ab462(param_1,param_2,local_38,(int)(short)param_6,
                             (int)(short)((uint)param_6 >> 0x10),&PStack_40,
                             *(char *)((int)this + 0x24) == '\0');
        local_45 = (byte)uVar5 ^ 1;
        param_6 = CONCAT22((undefined2)PStack_40.y,(undefined2)PStack_40.x);
      }
      *(undefined1 *)((int)param_2 + 0x53) = 0;
      FUN_10025137();
      if (local_45 != 0) goto LAB_10024587;
    }
LAB_1002466f:
    puVar3 = (undefined4 *)param_6;
    if (param_4 == 0x401) {
      if (param_5 == 0x44454745) {
        bVar2 = FUN_100250c9(0);
        if (!bVar2) {
          Msg = 0x401;
LAB_100246a9:
          PostMessageW(param_3,Msg,0x44454745,param_6);
          goto LAB_10024587;
        }
        FUN_10024a81(this,param_6);
      }
      else {
LAB_10024552:
        if (param_4 == 0x405) {
          if ((param_5 & 0xffffff00) != 0x44454700) {
LAB_10024739:
            return (uint)puVar3 & 0xffffff00;
          }
          pLVar4 = (LRESULT *)SetForegroundWindow(param_3);
          *param_7 = 0;
          goto LAB_10024590;
        }
        if ((param_4 != 0x400) || ((param_5 & 0xffffff00) != 0x44454700)) goto LAB_10024739;
        bVar2 = FUN_100250c9(1);
        if (!bVar2) {
          Msg = 0x400;
          goto LAB_100246a9;
        }
        FUN_100248bb(this,(undefined4 *)param_6 != (undefined4 *)0x0);
      }
LAB_1002471f:
      FUN_10025137();
    }
    else {
      if ((param_4 != 0x404) || ((param_5 & 0xffffff00) != 0x44454700)) goto LAB_10024552;
      bVar2 = FUN_100250c9(0);
      if (bVar2) {
        (**(code **)(*(int *)this + 0x4c))();
        goto LAB_1002471f;
      }
    }
  }
LAB_10024587:
  *param_7 = 0;
  pLVar4 = param_7;
LAB_10024590:
  return CONCAT31((int3)((uint)pLVar4 >> 8),1);
}

