/*
 * FUN_1800accec at 1800accec
 * undefined __fastcall FUN_1800accec(undefined8 * param_1)
 * Address ranges: 1800accec-1800acda8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800accec(undefined8 *param_1)

{
  longlong *plVar1;
  LPVOID pvVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  
  uVar6 = DAT_18010fd0c;
  *param_1 = &PTR_FUN_180102440;
  uVar5 = 0;
  param_1[0x11] = &PTR_LAB_1800fb8a0;
  param_1[0x14] = &PTR_LAB_180102390;
  pvVar2 = DAT_18010fd10;
  uVar3 = DAT_18010fd0c;
  if (uVar6 != 0) {
    do {
      plVar1 = (longlong *)((longlong)pvVar2 + uVar5 * 8);
      iVar4 = (int)uVar5;
      if ((undefined8 *)*plVar1 == param_1) {
        uVar6 = uVar6 - 1;
        if (uVar6 - iVar4 != 0) {
          FUN_1800fa6b0(plVar1,(undefined8 *)((longlong)pvVar2 + (ulonglong)(iVar4 + 1) * 8),
                        (ulonglong)(uVar6 - iVar4) << 3);
        }
      }
      uVar5 = (ulonglong)(iVar4 + 1U);
      uVar3 = uVar6;
    } while (iVar4 + 1U < uVar6);
  }
  DAT_18010fd0c = uVar3;
  FUN_1800020b8();
  if (DAT_18010fd0c == 0) {
    FUN_1800f9cf0(DAT_18010fd10);
    DAT_18010fd10 = (LPVOID)0x0;
    FUN_1800ae860();
  }
  FUN_1800f9cf0((LPVOID)param_1[0x1e]);
  FUN_180001164(param_1);
  return;
}

