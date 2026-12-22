/*
 * FUN_180040228 at 180040228
 * ulonglong __fastcall FUN_180040228(longlong param_1)
 * Address ranges: 180040228-1800403af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180040228(longlong param_1)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  lVar3 = *(longlong *)(param_1 + 0x10);
  lVar9 = (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00 + lVar3;
  if (*(int *)(param_1 + 0x28) == 1) {
    puVar6 = FUN_1800e62ec(-(ulonglong)(lVar3 != 0) & lVar3 + 0x6d0U,*(uint *)(param_1 + 0x20),
                           (ulonglong)(-(uint)(*(char *)(param_1 + 0x31) != '\0') & 0x90) +
                           lVar9 + 0x1ef0,*(undefined4 *)(param_1 + 0x24),
                           -(ulonglong)(lVar3 != 0) & lVar3 + 0x6a8U);
LAB_1800402fd:
    uVar8 = 0;
    if (puVar6 != (undefined8 *)0x0) goto LAB_180040309;
LAB_1800403ac:
    uVar8 = uVar8 & 0xffffffffffffff00;
  }
  else {
    bVar4 = *(int *)(param_1 + 0x28) - 2U < 2;
    puVar6 = (undefined8 *)
             FUN_1800e6a08(lVar9 + 0x2180,(ulonglong)*(uint *)(param_1 + 0x24),bVar4 + 1);
    if (puVar6 == (undefined8 *)0x0) {
      lVar3 = *(longlong *)(param_1 + 0x10);
      puVar6 = FUN_1800e6c04(-(ulonglong)(lVar3 != 0) & lVar3 + 0x6d0U,*(uint *)(param_1 + 0x20),
                             *(uint *)(param_1 + 0x24),bVar4 + 1,0,*(undefined8 *)(lVar3 + 0x1b900))
      ;
      goto LAB_1800402fd;
    }
LAB_180040309:
    iVar5 = *(int *)(param_1 + 0x44);
    uVar1 = *(undefined4 *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x40) == iVar5) {
      uVar2 = 0x10;
      if (iVar5 != 0) {
        uVar2 = iVar5 * 2;
      }
      puVar7 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar2 * 0x10);
      if (puVar7 == (undefined8 *)0x0) {
        uVar8 = (**(code **)*puVar6)(puVar6,1);
        goto LAB_1800403ac;
      }
      FUN_1800fa6b0(puVar7,*(undefined8 **)(param_1 + 0x38),
                    (ulonglong)*(uint *)(param_1 + 0x44) << 4);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x38));
      *(undefined8 **)(param_1 + 0x38) = puVar7;
      *(uint *)(param_1 + 0x44) = uVar2;
    }
    uVar2 = *(uint *)(param_1 + 0x40);
    lVar3 = *(longlong *)(param_1 + 0x38);
    *(undefined8 **)(lVar3 + (ulonglong)uVar2 * 0x10) = puVar6;
    *(undefined4 *)(lVar3 + 8 + (ulonglong)uVar2 * 0x10) = uVar1;
    iVar5 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = iVar5 + 1;
    *(int *)(*(longlong *)(param_1 + 0x38) + 8 + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10) =
         iVar5;
    iVar5 = *(int *)(param_1 + 0x40) + -1;
    *(int *)(param_1 + 0x4c) = iVar5;
    uVar8 = CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),1);
  }
  return uVar8;
}

