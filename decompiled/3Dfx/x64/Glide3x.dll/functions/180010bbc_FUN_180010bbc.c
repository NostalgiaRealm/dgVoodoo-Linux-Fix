/*
 * FUN_180010bbc at 180010bbc
 * undefined8 __fastcall FUN_180010bbc(undefined8 param_1, uint param_2, undefined8 * param_3, undefined8 * param_4)
 * Address ranges: 180010bbc-180010ce9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180010bbc(undefined8 param_1,uint param_2,undefined8 *param_3,undefined8 *param_4)

{
  float fVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  *param_3 = 0;
  *param_4 = 0;
  pvVar2 = (LPVOID)thunk_FUN_18005f4e4((ulonglong)(param_2 + 4) * 4);
  uVar5 = 0;
  if (pvVar2 != (LPVOID)0x0) {
    uVar7 = 2;
    uVar6 = 7;
    if (param_2 == 0x40) {
      uVar6 = 3;
    }
    uVar5 = 0;
    while (uVar9 = (uint)uVar5, uVar9 < param_2) {
      *(float *)((longlong)pvVar2 + uVar5 * 4) =
           (float)(1 << ((char)(uVar9 >> (param_2 != 0x40) + 2) + 3U & 0x1f)) /
           (float)(8 - (uVar9 & uVar6));
      uVar5 = (ulonglong)(uVar9 + 1);
    }
    *(undefined4 *)((longlong)pvVar2 + (ulonglong)(param_2 + 3) * 4) = 0x5bb1a2bc;
    *(undefined4 *)((longlong)pvVar2 + (ulonglong)param_2 * 4) = 0x5bb1a2bc;
    *(undefined4 *)((longlong)pvVar2 + (ulonglong)(param_2 + 2) * 4) = 0x5bb1a2bc;
    *(undefined4 *)((longlong)pvVar2 + (ulonglong)(param_2 + 1) * 4) = 0x5bb1a2bc;
    puVar3 = (undefined4 *)thunk_FUN_18005f4e4(0x40004);
    if (puVar3 != (undefined4 *)0x0) {
      iVar8 = 0;
      *puVar3 = 0;
      puVar4 = puVar3;
      do {
        fVar1 = *(float *)((longlong)pvVar2 + (ulonglong)(iVar8 + 1) * 4);
        while (fVar1 <= (float)uVar7) {
          puVar4 = (undefined4 *)(ulonglong)(iVar8 + 2);
          iVar8 = iVar8 + 1;
          fVar1 = *(float *)((longlong)pvVar2 + (longlong)puVar4 * 4);
        }
        uVar6 = uVar7 - 1;
        uVar7 = uVar7 + 1;
        puVar3[uVar6] = iVar8;
      } while (uVar7 < 0x10002);
      *param_3 = pvVar2;
      *param_4 = puVar3;
      return CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
    }
    uVar5 = FUN_18005f508(pvVar2);
  }
  return uVar5 & 0xffffffffffffff00;
}

