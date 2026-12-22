/*
 * FUN_1800f29dc at 1800f29dc
 * undefined __fastcall FUN_1800f29dc(longlong param_1, longlong * param_2)
 * Address ranges: 1800f29dc-1800f2a88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f29dc(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x10));
  uVar4 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  do {
    if (*(uint *)(param_2 + 1) <= (uint)uVar4) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    lVar2 = *param_2;
    if (*(int *)(param_1 + 0x18) == iVar1) {
      uVar5 = 0x10;
      if (iVar1 != 0) {
        uVar5 = (ulonglong)(uint)(iVar1 * 2);
      }
      puVar3 = (undefined8 *)thunk_FUN_1800f9ccc(uVar5 * 8);
      if (puVar3 != (undefined8 *)0x0) {
        FUN_1800fa6b0(puVar3,*(undefined8 **)(param_1 + 0x10),
                      (ulonglong)*(uint *)(param_1 + 0x1c) << 3);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x10));
        *(undefined8 **)(param_1 + 0x10) = puVar3;
        *(int *)(param_1 + 0x1c) = (int)uVar5;
        goto LAB_1800f2a63;
      }
    }
    else {
LAB_1800f2a63:
      *(undefined8 *)(*(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x18) * 8) =
           *(undefined8 *)(lVar2 + uVar4 * 8);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
    uVar4 = (ulonglong)((uint)uVar4 + 1);
  } while( true );
}

