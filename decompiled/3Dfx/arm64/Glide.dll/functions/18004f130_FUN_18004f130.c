/*
 * FUN_18004f130 at 18004f130
 * int __cdecl FUN_18004f130(longlong param_1, ulonglong param_2, HMODULE param_3, uint param_4, longlong param_5, longlong param_6, undefined1 * param_7, longlong param_8)
 * Address ranges: 18004f130-18004f273
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18004f130(longlong param_1,ulonglong param_2,HMODULE param_3,uint param_4,longlong param_5,
                 longlong param_6,undefined1 *param_7,longlong param_8)

{
  undefined8 *puVar1;
  DWORD DVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 extraout_x1;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  undefined1 auVar11 [16];
  
  lVar10 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  puVar4 = FUN_1800610b8(param_7,0,(ulonglong)param_4 << 3);
  auVar11._8_8_ = extraout_x1;
  auVar11._0_8_ = puVar4;
  iVar9 = 1;
  uVar8 = 0;
  if (param_4 != 0) {
    do {
      if (iVar9 == 0) goto LAB_18004f244;
      uVar7 = (uint)*(ushort *)(param_5 + uVar8 * 2);
      if (uVar7 != 0) {
        DVar2 = FUN_180041140(param_3,(LPCWSTR)(ulonglong)uVar7,L"RT_CUSTOM");
        puVar5 = FUN_180041190(param_3,(LPCWSTR)(ulonglong)*(ushort *)(param_5 + uVar8 * 2),
                               L"RT_CUSTOM");
        if (((puVar5 == (undefined8 *)0x0) ||
            (plVar6 = *(longlong **)(lVar10 + 0x6b0),
            iVar3 = (**(code **)(*plVar6 + 0x60))(plVar6,puVar5,DVar2,0,param_7 + uVar8 * 8),
            iVar3 < 0)) ||
           (plVar6 = *(longlong **)(lVar10 + 0x6b0), puVar1 = (undefined8 *)(param_6 + uVar8 * 0x10)
           , iVar3 = (**(code **)(*plVar6 + 0x58))
                               (plVar6,*puVar1,*(undefined2 *)(puVar1 + 1),puVar5,DVar2,
                                param_8 + uVar8 * 8), iVar3 < 0)) {
          auVar11 = thunk_FUN_180060520(puVar5);
          iVar9 = 0;
        }
        else {
          auVar11 = thunk_FUN_180060520(puVar5);
        }
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < param_4);
    if (iVar9 == 0) {
LAB_18004f244:
      FUN_18004f278(auVar11._0_8_,auVar11._8_8_,param_4,(longlong)param_7,param_8);
    }
  }
  return iVar9;
}

