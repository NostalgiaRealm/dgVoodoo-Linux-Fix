/*
 * FUN_180030608 at 180030608
 * undefined8 __fastcall FUN_180030608(longlong * param_1, longlong param_2, undefined8 * param_3, HWND param_4, uint param_5, ulonglong param_6, ulonglong param_7, LRESULT * param_8)
 * Address ranges: 180030608-18003089d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180030608(longlong *param_1,longlong param_2,undefined8 *param_3,HWND param_4,uint param_5,
             ulonglong param_6,ulonglong param_7,LRESULT *param_8)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  LRESULT *pLVar4;
  UINT Msg;
  ulonglong uVar5;
  undefined2 local_78 [2];
  undefined2 local_74;
  RECT local_70 [3];
  
  if (0x205 < param_5) {
    if ((((param_5 == 0x207) || (param_5 == 0x208)) || (param_5 == 0x20a)) ||
       ((param_5 == 0x20b || (param_5 == 0x20c)))) goto LAB_180030742;
    goto LAB_1800307fc;
  }
  if (param_5 == 0x205) {
LAB_180030742:
    if (*(char *)((longlong)param_3 + 0x6b) == '\0') {
      bVar1 = FUN_180031650(0);
      if (bVar1) {
        *(undefined1 *)((longlong)param_3 + 0x6b) = 1;
        bVar3 = 0;
        cVar2 = (**(code **)(*param_1 + 0xa0))(param_1,local_70);
        if (cVar2 != '\0') {
          bVar3 = FUN_1800f7930(param_2,param_3,local_70,(int)(short)param_7,
                                (int)(short)(param_7 >> 0x10),(tagPOINT)local_78,
                                (char)param_1[8] == '\0');
          bVar3 = bVar3 ^ 1;
          param_7 = (ulonglong)CONCAT22(local_74,local_78[0]);
        }
        *(undefined1 *)((longlong)param_3 + 0x6b) = 0;
        FUN_1800316dc();
        if (bVar3 != 0) goto LAB_1800306c7;
      }
LAB_1800307fc:
      Msg = 0x401;
      if ((param_5 != 0x401) || (param_6 != 0x44454745)) goto LAB_180030683;
      bVar1 = FUN_180031650(0);
      if (!bVar1) goto LAB_18003082a;
      FUN_180030cf0(param_1,param_7);
LAB_18003088d:
      FUN_1800316dc();
    }
  }
  else {
    if (param_5 == 0x20) {
      if (*(char *)((longlong)param_3 + 0x6d) == '\0') {
        pLVar4 = (LRESULT *)FUN_18003147c(param_1,(longlong)param_3,param_4,0x20,param_6,param_7);
        *param_8 = (LRESULT)pLVar4;
        goto LAB_1800306d6;
      }
    }
    else {
      if (param_5 == 0x200) {
        if (*(char *)((longlong)param_3 + 0x6d) == '\0') goto LAB_180030742;
        goto LAB_1800306c7;
      }
      if (((param_5 == 0x201) || (param_5 == 0x202)) || (param_5 == 0x204)) goto LAB_180030742;
    }
LAB_180030683:
    uVar5 = param_6 & 0xffffff00;
    if (param_5 == 0x404) {
      if (uVar5 != 0x44454700) {
        return 0xffffff00;
      }
      bVar1 = FUN_180031650(0);
      if (bVar1) {
        (**(code **)(*param_1 + 0x98))(param_1);
        goto LAB_18003088d;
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
      bVar1 = FUN_180031650(1);
      if (bVar1) {
        FUN_180030acc(param_1,param_7 != 0);
        goto LAB_18003088d;
      }
LAB_18003082a:
      PostMessageW(param_4,Msg,0x44454745,param_7);
    }
  }
LAB_1800306c7:
  *param_8 = 0;
  pLVar4 = param_8;
LAB_1800306d6:
  return CONCAT71((int7)((ulonglong)pLVar4 >> 8),1);
}

