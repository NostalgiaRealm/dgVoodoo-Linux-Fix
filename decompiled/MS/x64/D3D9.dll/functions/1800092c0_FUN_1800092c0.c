/*
 * FUN_1800092c0 at 1800092c0
 * undefined8 __fastcall FUN_1800092c0(longlong * param_1, undefined8 * param_2)
 * Address ranges: 1800092c0-180009367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800092c0(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar1) {
    uVar5 = 0x10;
    if (iVar1 != 0) {
      uVar5 = (ulonglong)(uint)(iVar1 * 2);
    }
    puVar4 = (undefined8 *)thunk_FUN_1800f9ccc(uVar5 * 0x50);
    if (puVar4 == (undefined8 *)0x0) {
      return 0;
    }
    FUN_1800fa6b0(puVar4,(undefined8 *)*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) * 0x50
                 );
    FUN_1800f9cf0((LPVOID)*param_1);
    *param_1 = (longlong)puVar4;
    *(int *)((longlong)param_1 + 0xc) = (int)uVar5;
  }
  uVar5 = (ulonglong)*(uint *)(param_1 + 1);
  uVar3 = param_2[1];
  lVar2 = *param_1;
  puVar4 = (undefined8 *)(lVar2 + uVar5 * 0x50);
  *puVar4 = *param_2;
  puVar4[1] = uVar3;
  uVar3 = param_2[3];
  puVar4 = (undefined8 *)(lVar2 + 0x10 + uVar5 * 0x50);
  *puVar4 = param_2[2];
  puVar4[1] = uVar3;
  uVar3 = param_2[5];
  puVar4 = (undefined8 *)(lVar2 + 0x20 + uVar5 * 0x50);
  *puVar4 = param_2[4];
  puVar4[1] = uVar3;
  uVar3 = param_2[7];
  puVar4 = (undefined8 *)(lVar2 + 0x30 + uVar5 * 0x50);
  *puVar4 = param_2[6];
  puVar4[1] = uVar3;
  uVar3 = param_2[9];
  puVar4 = (undefined8 *)(lVar2 + 0x40 + uVar5 * 0x50);
  *puVar4 = param_2[8];
  puVar4[1] = uVar3;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}

