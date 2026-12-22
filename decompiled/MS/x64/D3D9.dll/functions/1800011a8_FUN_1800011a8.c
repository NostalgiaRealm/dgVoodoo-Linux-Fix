/*
 * FUN_1800011a8 at 1800011a8
 * byte __fastcall FUN_1800011a8(longlong param_1)
 * Address ranges: 1800011a8-18000131f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800011a8(longlong param_1)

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
  uVar7 = -(ulonglong)(param_1 != 0) & param_1 + 0x88U;
  uVar4 = (**(code **)(*DAT_18010fd20 + 0x50))(DAT_18010fd20,&DAT_1800fb580);
  uVar9 = 0;
  while( true ) {
    if (uVar4 <= uVar9) {
      uVar10 = 0;
      bVar8 = 1;
      while( true ) {
        if (*(uint *)(param_1 + 0x98) <= (uint)uVar10) {
          return bVar8;
        }
        puVar6 = *(undefined8 **)(*(longlong *)(param_1 + 0x90) + uVar10 * 8);
        bVar3 = (**(code **)*puVar6)(puVar6,uVar7);
        bVar8 = bVar8 & bVar3;
        if (bVar8 == 0) break;
        uVar10 = (ulonglong)((uint)uVar10 + 1);
      }
      while ((int)uVar10 != 0) {
        uVar10 = (ulonglong)((int)uVar10 - 1);
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x90) + uVar10 * 8);
        (**(code **)(*plVar2 + 8))(plVar2,uVar7);
      }
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x90));
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      return 0;
    }
    lVar5 = (**(code **)(*plVar2 + 0x58))(plVar2,&DAT_1800fb580,uVar9);
    if (lVar5 == 0) break;
    iVar1 = *(int *)(param_1 + 0x9c);
    if (*(int *)(param_1 + 0x98) == iVar1) {
      uVar10 = 0x10;
      if (iVar1 != 0) {
        uVar10 = (ulonglong)(uint)(iVar1 * 2);
      }
      puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(uVar10 * 8);
      if (puVar6 == (undefined8 *)0x0) {
        return 0;
      }
      FUN_1800fa6b0(puVar6,*(undefined8 **)(param_1 + 0x90),
                    (ulonglong)*(uint *)(param_1 + 0x9c) << 3);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x90));
      *(undefined8 **)(param_1 + 0x90) = puVar6;
      *(int *)(param_1 + 0x9c) = (int)uVar10;
    }
    *(longlong *)(*(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(param_1 + 0x98) * 8) = lVar5;
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    uVar9 = uVar9 + 1;
  }
  return 0;
}

