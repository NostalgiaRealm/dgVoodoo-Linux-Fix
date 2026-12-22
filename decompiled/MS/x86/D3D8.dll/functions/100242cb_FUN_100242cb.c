/*
 * FUN_100242cb at 100242cb
 * undefined4 __thiscall FUN_100242cb(void * this, void * param_1, undefined4 * param_2, HWND param_3, uint param_4, uint param_5, int param_6, LRESULT * param_7)
 * Address ranges: 100242cb-1002450f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100242cb(void *this,void *param_1,undefined4 *param_2,HWND param_3,uint param_4,uint param_5,
            int param_6,LRESULT *param_7)

{
  char cVar1;
  bool bVar2;
  LRESULT *pLVar3;
  undefined3 extraout_var;
  undefined4 *puVar4;
  UINT Msg;
  byte local_45;
  undefined2 auStack_40 [2];
  undefined2 uStack_3c;
  RECT local_38 [3];
  
  if (0x205 < param_4) {
    if ((((param_4 == 0x207) || (param_4 == 0x208)) || (param_4 == 0x20a)) ||
       ((param_4 == 0x20b || (puVar4 = (undefined4 *)(param_4 - 0x20c), puVar4 == (undefined4 *)0x0)
        ))) goto LAB_100243b5;
    goto LAB_10024446;
  }
  if (param_4 != 0x205) {
    if (param_4 == 0x20) {
      puVar4 = param_2;
      if (*(char *)((int)param_2 + 0x55) == '\0') {
        pLVar3 = (LRESULT *)FUN_10024d19(this,(int)param_2,param_3,0x20,param_5,param_6);
        *param_7 = (LRESULT)pLVar3;
        goto LAB_10024367;
      }
    }
    else {
      if (param_4 == 0x200) {
        if (*(char *)((int)param_2 + 0x55) == '\0') goto LAB_100243b5;
        goto LAB_1002435e;
      }
      if (((param_4 == 0x201) || (param_4 == 0x202)) ||
         (puVar4 = (undefined4 *)(param_4 - 0x204),
         (undefined4 *)(param_4 - 0x204) == (undefined4 *)0x0)) goto LAB_100243b5;
    }
    goto LAB_10024329;
  }
LAB_100243b5:
  if (*(char *)((int)param_2 + 0x53) == '\0') {
    local_45 = 0;
    bVar2 = FUN_10024ea5(0);
    puVar4 = (undefined4 *)CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      *(undefined1 *)((int)param_2 + 0x53) = 1;
      cVar1 = (**(code **)(*(int *)this + 0x50))(local_38);
      if (cVar1 != '\0') {
        local_45 = FUN_100abfb6(param_1,param_2,local_38,(int)(short)param_6,
                                (int)(short)((uint)param_6 >> 0x10),(int *)auStack_40,
                                *(char *)((int)this + 0x24) == '\0');
        local_45 = local_45 ^ 1;
        param_6 = CONCAT22(uStack_3c,auStack_40[0]);
      }
      *(undefined1 *)((int)param_2 + 0x53) = 0;
      puVar4 = (undefined4 *)FUN_10024f10();
      if (local_45 != 0) goto LAB_1002435e;
    }
LAB_10024446:
    if (param_4 == 0x401) {
      if (param_5 == 0x44454745) {
        bVar2 = FUN_10024ea5(0);
        if (!bVar2) {
          Msg = 0x401;
LAB_1002447b:
          PostMessageW(param_3,Msg,0x44454745,param_6);
          goto LAB_1002435e;
        }
        FUN_10024851(this,param_6);
      }
      else {
LAB_10024329:
        if (param_4 == 0x405) {
          if ((param_5 & 0xffffff00) != 0x44454700) {
LAB_10024509:
            return (uint)puVar4 & 0xffffff00;
          }
          pLVar3 = (LRESULT *)SetForegroundWindow(param_3);
          *param_7 = 0;
          goto LAB_10024367;
        }
        if ((param_4 != 0x400) || ((param_5 & 0xffffff00) != 0x44454700)) goto LAB_10024509;
        bVar2 = FUN_10024ea5(1);
        if (!bVar2) {
          Msg = 0x400;
          goto LAB_1002447b;
        }
        FUN_1002468b(this,param_6 != 0);
      }
LAB_100244ef:
      FUN_10024f10();
    }
    else {
      if ((param_4 != 0x404) || ((param_5 & 0xffffff00) != 0x44454700)) goto LAB_10024329;
      bVar2 = FUN_10024ea5(0);
      if (bVar2) {
        (**(code **)(*(int *)this + 0x4c))();
        goto LAB_100244ef;
      }
    }
  }
LAB_1002435e:
  *param_7 = 0;
  pLVar3 = param_7;
LAB_10024367:
  return CONCAT31((int3)((uint)pLVar3 >> 8),1);
}

