/*
 * FUN_18002fc30 at 18002fc30
 * undefined8 __fastcall FUN_18002fc30(longlong * param_1, undefined8 * param_2)
 * Address ranges: 18002fc30-18002fce2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18002fc30(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 in_RAX;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  ulonglong uVar7;
  
  iVar6 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar6) {
    uVar7 = 0x10;
    if (iVar6 != 0) {
      uVar7 = (ulonglong)(uint)(iVar6 * 2);
    }
    puVar4 = (undefined8 *)thunk_FUN_1800f9ccc(uVar7 * 0x18);
    if (puVar4 == (undefined8 *)0x0) {
      return 0;
    }
    iVar6 = (int)uVar7;
    puVar5 = puVar4;
    if (iVar6 != 0) {
      do {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5 = puVar5 + 3;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    FUN_1800fa6b0(puVar4,(undefined8 *)*param_1,(ulonglong)*(uint *)((longlong)param_1 + 0xc) * 0x18
                 );
    in_RAX = FUN_1800f9cf0((LPVOID)*param_1);
    *param_1 = (longlong)puVar4;
    *(int *)((longlong)param_1 + 0xc) = iVar6;
  }
  uVar1 = *(uint *)(param_1 + 1);
  uVar3 = param_2[1];
  lVar2 = *param_1;
  puVar4 = (undefined8 *)(lVar2 + (ulonglong)uVar1 * 0x18);
  *puVar4 = *param_2;
  puVar4[1] = uVar3;
  *(undefined8 *)(lVar2 + 0x10 + (ulonglong)uVar1 * 0x18) = param_2[2];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}

