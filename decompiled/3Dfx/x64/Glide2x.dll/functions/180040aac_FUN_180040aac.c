/*
 * FUN_180040aac at 180040aac
 * undefined8 __fastcall FUN_180040aac(longlong * param_1, undefined8 * param_2)
 * Address ranges: 180040aac-180040b9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180040aac(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar1) {
    uVar10 = 0x10;
    if (iVar1 != 0) {
      uVar10 = (ulonglong)(uint)(iVar1 * 2);
    }
    puVar8 = (undefined8 *)thunk_FUN_18005c314(uVar10 * 0xa8);
    if (puVar8 == (undefined8 *)0x0) {
      return 0;
    }
    FUN_18005dd90(puVar8,(undefined8 *)*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) * 0xa8
                 );
    FUN_18005c338((LPVOID)*param_1);
    *param_1 = (longlong)puVar8;
    *(int *)((longlong)param_1 + 0xc) = (int)uVar10;
  }
  lVar2 = *param_1;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  lVar9 = (ulonglong)*(uint *)(param_1 + 1) * 0xa8;
  uVar3 = param_2[0x14];
  *(undefined8 *)(lVar9 + lVar2) = *param_2;
  ((undefined8 *)(lVar9 + lVar2))[1] = uVar4;
  uVar4 = param_2[4];
  uVar7 = param_2[5];
  puVar8 = (undefined8 *)(lVar9 + 0x10 + lVar2);
  *puVar8 = uVar5;
  puVar8[1] = uVar6;
  uVar5 = param_2[6];
  uVar6 = param_2[7];
  puVar8 = (undefined8 *)(lVar9 + 0x20 + lVar2);
  *puVar8 = uVar4;
  puVar8[1] = uVar7;
  uVar4 = param_2[8];
  uVar7 = param_2[9];
  puVar8 = (undefined8 *)(lVar9 + 0x30 + lVar2);
  *puVar8 = uVar5;
  puVar8[1] = uVar6;
  uVar5 = param_2[10];
  uVar6 = param_2[0xb];
  puVar8 = (undefined8 *)(lVar9 + 0x40 + lVar2);
  *puVar8 = uVar4;
  puVar8[1] = uVar7;
  uVar4 = param_2[0xc];
  uVar7 = param_2[0xd];
  puVar8 = (undefined8 *)(lVar9 + 0x50 + lVar2);
  *puVar8 = uVar5;
  puVar8[1] = uVar6;
  uVar5 = param_2[0xe];
  uVar6 = param_2[0xf];
  puVar8 = (undefined8 *)(lVar9 + 0x60 + lVar2);
  *puVar8 = uVar4;
  puVar8[1] = uVar7;
  uVar4 = param_2[0x10];
  uVar7 = param_2[0x11];
  puVar8 = (undefined8 *)(lVar9 + 0x70 + lVar2);
  *puVar8 = uVar5;
  puVar8[1] = uVar6;
  uVar5 = param_2[0x12];
  uVar6 = param_2[0x13];
  puVar8 = (undefined8 *)(lVar9 + 0x80 + lVar2);
  *puVar8 = uVar4;
  puVar8[1] = uVar7;
  puVar8 = (undefined8 *)(lVar9 + 0x90 + lVar2);
  *puVar8 = uVar5;
  puVar8[1] = uVar6;
  *(undefined8 *)(lVar9 + 0xa0 + lVar2) = uVar3;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}

