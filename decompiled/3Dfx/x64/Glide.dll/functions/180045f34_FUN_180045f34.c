/*
 * FUN_180045f34 at 180045f34
 * char __fastcall FUN_180045f34(undefined8 param_1, HMODULE param_2, uint param_3, longlong param_4, longlong param_5)
 * Address ranges: 180045f34-18004601c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180045f34(undefined8 param_1,HMODULE param_2,uint param_3,longlong param_4,longlong param_5
                  )

{
  uint uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  HMODULE pHVar4;
  ulonglong uVar5;
  char cVar6;
  
  uVar5 = 0;
  cVar6 = '\x01';
  if (param_3 != 0) {
    do {
      if (cVar6 == '\0') goto LAB_180045fea;
      *(undefined8 *)(param_5 + uVar5 * 8) = 0;
      if (*(short *)(param_4 + uVar5 * 2) != 0) {
        uVar1 = FUN_18005e320(param_2,(LPCWSTR)(ulonglong)*(ushort *)(param_4 + uVar5 * 2),
                              L"RT_CUSTOM");
        pHVar4 = param_2;
        puVar2 = FUN_18005e1f0(param_2,(LPCWSTR)(ulonglong)*(ushort *)(param_4 + uVar5 * 2),
                               L"RT_CUSTOM");
        if (puVar2 != (undefined8 *)0x0) {
          plVar3 = FUN_180053e24(pHVar4,(ulonglong)uVar1,puVar2);
          *(longlong **)(param_5 + uVar5 * 8) = plVar3;
          FUN_18005dc80(puVar2);
          if (*(longlong *)(param_5 + uVar5 * 8) != 0) goto LAB_180045fde;
        }
        cVar6 = '\0';
      }
LAB_180045fde:
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar1;
    } while (uVar1 < param_3);
    if (cVar6 == '\0') {
LAB_180045fea:
      uVar5 = 0;
      do {
        plVar3 = *(longlong **)(param_5 + uVar5 * 8);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x10))();
          *(undefined8 *)(param_5 + uVar5 * 8) = 0;
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar1;
      } while (uVar1 < param_3);
    }
  }
  return cVar6;
}

