/*
 * FUN_180030790 at 180030790
 * undefined8 __fastcall FUN_180030790(longlong * param_1, longlong param_2, undefined8 * param_3, HWND param_4, uint param_5, ulonglong param_6, ulonglong param_7, LRESULT * param_8)
 * Address ranges: 180030790-180030a24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180030790(longlong *param_1,longlong param_2,undefined8 *param_3,HWND param_4,uint param_5,
             ulonglong param_6,ulonglong param_7,LRESULT *param_8)

{
  bool bVar1;
  char cVar2;
  LRESULT *pLVar3;
  undefined8 uVar4;
  UINT Msg;
  ulonglong uVar5;
  byte bVar6;
  undefined2 local_78 [2];
  undefined2 local_74;
  RECT local_70 [3];
  
  if (0x205 < param_5) {
    if ((((param_5 == 0x207) || (param_5 == 0x208)) || (param_5 == 0x20a)) ||
       ((param_5 == 0x20b || (param_5 == 0x20c)))) goto LAB_1800308cd;
    goto LAB_180030983;
  }
  if (param_5 == 0x205) {
LAB_1800308cd:
    if (*(char *)((longlong)param_3 + 0x6b) == '\0') {
      bVar1 = FUN_1800317e0(0);
      if (bVar1) {
        *(undefined1 *)((longlong)param_3 + 0x6b) = 1;
        bVar6 = 0;
        cVar2 = (**(code **)(*param_1 + 0xa0))(param_1,local_70);
        if (cVar2 != '\0') {
          uVar4 = FUN_1800f9f50(param_2,param_3,local_70,(int)(short)param_7,
                                (int)(short)(param_7 >> 0x10),(tagPOINT)local_78,
                                (char)param_1[8] == '\0');
          bVar6 = (byte)uVar4 ^ 1;
          param_7 = (ulonglong)CONCAT22(local_74,local_78[0]);
        }
        *(undefined1 *)((longlong)param_3 + 0x6b) = 0;
        FUN_18003186c();
        if (bVar6 != 0) goto LAB_180030855;
      }
LAB_180030983:
      Msg = 0x401;
      if ((param_5 != 0x401) || (param_6 != 0x44454745)) goto LAB_180030811;
      bVar1 = FUN_1800317e0(0);
      if (!bVar1) goto LAB_1800309b1;
      FUN_180030e7c(param_1,param_7);
LAB_180030a14:
      FUN_18003186c();
    }
  }
  else {
    if (param_5 == 0x20) {
      if (*(char *)((longlong)param_3 + 0x6d) == '\0') {
        pLVar3 = (LRESULT *)FUN_18003160c(param_1,(longlong)param_3,param_4,0x20,param_6,param_7);
        *param_8 = (LRESULT)pLVar3;
        goto LAB_180030864;
      }
    }
    else {
      if (param_5 == 0x200) {
        if (*(char *)((longlong)param_3 + 0x6d) == '\0') goto LAB_1800308cd;
        goto LAB_180030855;
      }
      if (((param_5 == 0x201) || (param_5 == 0x202)) || (param_5 == 0x204)) goto LAB_1800308cd;
    }
LAB_180030811:
    uVar5 = param_6 & 0xffffff00;
    if (param_5 == 0x404) {
      if (uVar5 != 0x44454700) {
        return 0xffffff00;
      }
      bVar1 = FUN_1800317e0(0);
      if (bVar1) {
        (**(code **)(*param_1 + 0x98))(param_1);
        goto LAB_180030a14;
      }
    }
    else if (param_5 == 0x405) {
      if (uVar5 != 0x44454700) {
        return 0xffffff00;
      }
      SetForegroundWindow(param_4);
    }
    else {
      Msg = 0x400;
      if (param_5 != 0x400) {
        return 0xffffff00;
      }
      if (uVar5 != 0x44454700) {
        return 0xffffff00;
      }
      bVar1 = FUN_1800317e0(1);
      if (bVar1) {
        FUN_180030c58(param_1,param_7 != 0);
        goto LAB_180030a14;
      }
LAB_1800309b1:
      PostMessageW(param_4,Msg,0x44454745,param_7);
    }
  }
LAB_180030855:
  *param_8 = 0;
  pLVar3 = param_8;
LAB_180030864:
  return CONCAT71((int7)((ulonglong)pLVar3 >> 8),1);
}

