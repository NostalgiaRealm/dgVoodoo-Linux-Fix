/*
 * FUN_18002fce4 at 18002fce4
 * undefined8 __fastcall FUN_18002fce4(longlong * param_1, uint param_2, undefined8 * param_3)
 * Address ranges: 18002fce4-18002fdd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18002fce4(longlong *param_1,uint param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar5) {
    uVar6 = 0x10;
    if (iVar5 != 0) {
      uVar6 = (ulonglong)(uint)(iVar5 * 2);
    }
    puVar3 = (undefined8 *)thunk_FUN_1800f9ccc(uVar6 * 0x18);
    if (puVar3 == (undefined8 *)0x0) {
      return 0;
    }
    iVar5 = (int)uVar6;
    puVar4 = puVar3;
    if (iVar5 != 0) {
      do {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4 = puVar4 + 3;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    FUN_1800fa6b0(puVar3,(undefined8 *)*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) * 0x18
                 );
    FUN_1800f9cf0((LPVOID)*param_1);
    *param_1 = (longlong)puVar3;
    *(int *)((longlong)param_1 + 0xc) = iVar5;
  }
  uVar7 = *(uint *)(param_1 + 1);
  uVar6 = (ulonglong)uVar7;
  while (param_2 < uVar7) {
    lVar1 = *param_1;
    uVar7 = (int)uVar6 - 1;
    uVar8 = (ulonglong)uVar7;
    puVar3 = (undefined8 *)(lVar1 + uVar8 * 0x18);
    uVar2 = puVar3[1];
    puVar4 = (undefined8 *)(lVar1 + uVar6 * 0x18);
    *puVar4 = *puVar3;
    puVar4[1] = uVar2;
    *(undefined8 *)(lVar1 + 0x10 + uVar6 * 0x18) = *(undefined8 *)(lVar1 + 0x10 + uVar8 * 0x18);
    uVar6 = uVar8;
  }
  uVar2 = param_3[1];
  lVar1 = *param_1;
  puVar3 = (undefined8 *)(lVar1 + (ulonglong)param_2 * 0x18);
  *puVar3 = *param_3;
  puVar3[1] = uVar2;
  *(undefined8 *)(lVar1 + 0x10 + (ulonglong)param_2 * 0x18) = param_3[2];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((int7)(uVar6 >> 8),1);
}

