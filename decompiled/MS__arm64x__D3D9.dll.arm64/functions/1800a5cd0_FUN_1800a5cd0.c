/*
 * FUN_1800a5cd0 at 1800a5cd0
 * undefined FUN_1800a5cd0(void)
 * Address ranges: 1800a5cd0-1800a5eab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800a5cd0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  iVar2 = FUN_180001320(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + iVar2 == 0) {
    iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar3 == 0) {
      FUN_180003740();
    }
    uVar8 = 0;
    if (*(int *)(param_1 + -8) != 0) {
      do {
        plVar4 = *(longlong **)(*(longlong *)(param_1 + -0x10) + uVar8 * 8);
        (**(code **)(*plVar4 + 8))(plVar4,param_1 + -0x18);
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + -8));
    }
    uVar8 = 0;
    if (*(int *)(param_1 + -0x30) != 0) {
      do {
        uVar7 = (ulonglong)*(uint *)(*(longlong *)(param_1 + -0x38) + uVar8 * 4);
        thunk_FUN_1800ffb38((&DAT_18024c428)[uVar7 * 5]);
        (&DAT_18024c428)[uVar7 * 5] = 0;
        (&DAT_18024c430)[uVar7 * 5] = 0;
        thunk_FUN_1800ffb38((&DAT_18024c438)[uVar7 * 5]);
        (&DAT_18024c438)[uVar7 * 5] = 0;
        (&DAT_18024c440)[uVar7 * 5] = 0;
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + -0x30));
    }
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x80));
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x88));
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x78));
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x70));
    uVar5 = thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x68));
    *(undefined8 *)(param_1 + -0x88) = 0;
    *(undefined8 *)(param_1 + -0x80) = 0;
    *(undefined8 *)(param_1 + -0x78) = 0;
    *(undefined8 *)(param_1 + -0x70) = 0;
    uVar8 = 0;
    *(undefined8 *)(param_1 + -0x68) = 0;
    if (*(int *)(param_1 + -0x30) != 0) {
      do {
        if (((*(char *)(param_1 + uVar8 + -0x5a) != '\0') && ((&DAT_18024c948)[uVar8 * 0x98] != 0))
           && (uVar5 = FUN_180001320(&DAT_18024c948 + uVar8 * 0x98), (int)uVar5 == 0)) {
          (**(code **)(*(longlong *)(&DAT_18024c940)[uVar8 * 0x4c] + 0x10))();
          puVar6 = (undefined8 *)(&DAT_18024c940)[uVar8 * 0x4c];
          uVar5 = 0;
          if (puVar6 != (undefined8 *)0x0) {
            uVar5 = (**(code **)*puVar6)(puVar6,1);
          }
          (&DAT_18024c940)[uVar8 * 0x4c] = 0;
        }
        uVar5 = FUN_180024260(uVar5,*(undefined4 *)(*(longlong *)(param_1 + -0x38) + uVar8 * 4));
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + -0x30));
    }
    FUN_1800254a0();
    *(undefined1 *)(param_1 + -0x5c) = 0;
    FUN_1800a53c8(param_1 + -0xa0);
    FUN_1800ffb38(param_1 + -0xa0,0x100);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  return iVar2;
}

