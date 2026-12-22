/*
 * FUN_18000135c at 18000135c
 * byte __fastcall FUN_18000135c(longlong param_1)
 * Address ranges: 18000135c-1800014d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_18000135c(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  byte bVar8;
  uint uVar9;
  ulonglong uVar10;
  
  plVar2 = DAT_18010fd20;
  uVar7 = -(ulonglong)(param_1 != 0) & param_1 + 0x6820U;
  uVar4 = (**(code **)(*DAT_18010fd20 + 0x50))(DAT_18010fd20,&DAT_1800fb590);
  uVar9 = 0;
  while( true ) {
    if (uVar4 <= uVar9) {
      uVar10 = 0;
      bVar8 = 1;
      while( true ) {
        if (*(uint *)(param_1 + 0x6830) <= (uint)uVar10) {
          return bVar8;
        }
        puVar6 = *(undefined8 **)(*(longlong *)(param_1 + 0x6828) + uVar10 * 8);
        bVar3 = (**(code **)*puVar6)(puVar6,uVar7);
        bVar8 = bVar8 & bVar3;
        if (bVar8 == 0) break;
        uVar10 = (ulonglong)((uint)uVar10 + 1);
      }
      while ((int)uVar10 != 0) {
        uVar10 = (ulonglong)((int)uVar10 - 1);
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x6828) + uVar10 * 8);
        (**(code **)(*plVar2 + 8))(plVar2,uVar7);
      }
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x6828));
      *(undefined8 *)(param_1 + 0x6828) = 0;
      *(undefined8 *)(param_1 + 0x6830) = 0;
      return 0;
    }
    lVar5 = (**(code **)(*plVar2 + 0x58))(plVar2,&DAT_1800fb590,uVar9);
    if (lVar5 == 0) break;
    iVar1 = *(int *)(param_1 + 0x6834);
    if (*(int *)(param_1 + 0x6830) == iVar1) {
      uVar10 = 0x10;
      if (iVar1 != 0) {
        uVar10 = (ulonglong)(uint)(iVar1 * 2);
      }
      puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(uVar10 * 8);
      if (puVar6 == (undefined8 *)0x0) {
        return 0;
      }
      FUN_1800fa6b0(puVar6,*(undefined8 **)(param_1 + 0x6828),
                    (ulonglong)*(uint *)(param_1 + 0x6834) << 3);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x6828));
      *(undefined8 **)(param_1 + 0x6828) = puVar6;
      *(int *)(param_1 + 0x6834) = (int)uVar10;
    }
    *(longlong *)(*(longlong *)(param_1 + 0x6828) + (ulonglong)*(uint *)(param_1 + 0x6830) * 8) =
         lVar5;
    *(int *)(param_1 + 0x6830) = *(int *)(param_1 + 0x6830) + 1;
    uVar9 = uVar9 + 1;
  }
  return 0;
}

