/*
 * FUN_180004d44 at 180004d44
 * longlong __fastcall FUN_180004d44(longlong * param_1, HWND param_2, UINT param_3, WPARAM param_4, longlong param_5)
 * Address ranges: 180004d44-180004e55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180004d44(longlong *param_1,HWND param_2,UINT param_3,WPARAM param_4,longlong param_5)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  char local_res8 [32];
  
  *param_1 = 0;
  puVar1 = FUN_180003f10();
  puVar4 = puVar1;
  plVar2 = FUN_180004d14((longlong)puVar1,(longlong)param_2);
  if (plVar2 == (longlong *)0x0) {
    lVar3 = DefWindowProcW(param_2,param_3,param_4,param_5);
    goto LAB_180004e3e;
  }
  *(int *)((longlong)plVar2 + 0x3c) = *(int *)((longlong)plVar2 + 0x3c) + 1;
  if (((param_3 == 0x402) && (param_4 == 0x44454745)) && (param_5 == 0x45474544)) {
    lVar3 = 0;
    *(undefined1 *)((longlong)puVar4 + 0xa0d) = 1;
  }
  else {
    local_res8[0] = '\0';
    lVar3 = (*(code *)**(undefined8 **)plVar2[2])
                      ((undefined8 *)plVar2[2],puVar1,plVar2,param_2,param_3,param_4,param_5,
                       local_res8);
    if (local_res8[0] != '\0') {
      *param_1 = plVar2[4];
    }
    if ((param_3 == 6) || (param_3 == 0x1c)) {
      bVar5 = param_4 != 0;
    }
    else {
      if (param_3 != 0x21) goto LAB_180004e20;
      bVar5 = lVar3 - 1U < 2;
    }
    *(bool *)((longlong)plVar2 + 0x55) = bVar5;
  }
LAB_180004e20:
  *(int *)((longlong)plVar2 + 0x3c) = *(int *)((longlong)plVar2 + 0x3c) + -1;
LAB_180004e3e:
  FUN_180003fa0(puVar1);
  return lVar3;
}

