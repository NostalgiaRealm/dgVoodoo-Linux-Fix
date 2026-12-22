/*
 * FUN_180009368 at 180009368
 * undefined8 __fastcall FUN_180009368(longlong * param_1, undefined8 * param_2)
 * Address ranges: 180009368-180009451
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180009368(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  
  iVar7 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar7) {
    uVar8 = 0x10;
    if (iVar7 != 0) {
      uVar8 = (ulonglong)(uint)(iVar7 * 2);
    }
    puVar4 = (undefined8 *)thunk_FUN_1800f9ccc(uVar8 * 0x78);
    if (puVar4 == (undefined8 *)0x0) {
      return 0;
    }
    iVar7 = (int)uVar8;
    puVar5 = puVar4;
    if (iVar7 != 0) {
      do {
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5 = puVar5 + 0xf;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    FUN_1800fa6b0(puVar4,(undefined8 *)*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) * 0x78
                 );
    FUN_1800f9cf0((LPVOID)*param_1);
    *param_1 = (longlong)puVar4;
    *(int *)((longlong)param_1 + 0xc) = iVar7;
  }
  uVar1 = *(uint *)(param_1 + 1);
  uVar3 = param_2[1];
  lVar2 = *param_1;
  lVar6 = (ulonglong)uVar1 * 0x78;
  *(undefined8 *)(lVar6 + lVar2) = *param_2;
  ((undefined8 *)(lVar6 + lVar2))[1] = uVar3;
  uVar3 = param_2[3];
  puVar4 = (undefined8 *)(lVar6 + 0x10 + lVar2);
  *puVar4 = param_2[2];
  puVar4[1] = uVar3;
  uVar3 = param_2[5];
  puVar4 = (undefined8 *)(lVar6 + 0x20 + lVar2);
  *puVar4 = param_2[4];
  puVar4[1] = uVar3;
  uVar3 = param_2[7];
  puVar4 = (undefined8 *)(lVar6 + 0x30 + lVar2);
  *puVar4 = param_2[6];
  puVar4[1] = uVar3;
  uVar3 = param_2[9];
  puVar4 = (undefined8 *)(lVar6 + 0x40 + lVar2);
  *puVar4 = param_2[8];
  puVar4[1] = uVar3;
  uVar3 = param_2[0xb];
  puVar4 = (undefined8 *)(lVar6 + 0x50 + lVar2);
  *puVar4 = param_2[10];
  puVar4[1] = uVar3;
  uVar3 = param_2[0xd];
  puVar4 = (undefined8 *)(lVar6 + 0x60 + lVar2);
  *puVar4 = param_2[0xc];
  puVar4[1] = uVar3;
  *(undefined8 *)(lVar6 + 0x70 + lVar2) = param_2[0xe];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
}

