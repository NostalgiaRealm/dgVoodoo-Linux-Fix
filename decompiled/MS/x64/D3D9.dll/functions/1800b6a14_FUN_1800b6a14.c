/*
 * FUN_1800b6a14 at 1800b6a14
 * undefined4 __fastcall FUN_1800b6a14(longlong param_1, ulonglong param_2)
 * Address ranges: 1800b6a14-1800b6b57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b6a14(longlong param_1,ulonglong param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  char cVar6;
  BOOL BVar7;
  longlong lVar8;
  undefined4 uVar9;
  uint local_res8 [8];
  
  uVar9 = 0x8876086c;
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar5 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar5 = true;
    BVar7 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar7 == 0) {
      FUN_1800045fc(0);
    }
  }
  FUN_1800f86e0(local_res8);
  lVar8 = FUN_1800bdb90(param_1 + 0x80,param_2);
  if (*(char *)(param_1 + -0x642c) == '\0') {
    cVar6 = FUN_1800b5ec8(param_1 + -0x6838,param_2,lVar8);
    uVar9 = 0x8876086c;
    if (cVar6 != '\0') {
      uVar9 = 0;
    }
  }
  else {
    lVar3 = *(longlong *)
             (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    if (param_2 == 0) {
      puVar4 = *(undefined8 **)(lVar3 + 0x4fb0);
      if (puVar4 != (undefined8 *)0x0) {
        LOCK();
        piVar1 = (int *)((longlong)puVar4 + 0xc);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 + -1 + *(int *)(puVar4 + 1) == 0) {
          FUN_1800c1bc4(puVar4);
        }
      }
      *(undefined8 *)(lVar3 + 0x4fb0) = 0;
    }
    else {
      if (lVar8 == 0) goto LAB_1800b6b28;
      LOCK();
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      UNLOCK();
      puVar4 = *(undefined8 **)(lVar3 + 0x4fb0);
      if (puVar4 != (undefined8 *)0x0) {
        LOCK();
        piVar1 = (int *)((longlong)puVar4 + 0xc);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 + -1 + *(int *)(puVar4 + 1) == 0) {
          FUN_1800c1bc4(puVar4);
        }
      }
      *(ulonglong *)(lVar3 + 0x4fb0) = param_2;
    }
    *(undefined1 *)(lVar3 + 0xacf9) = 1;
    uVar9 = 0;
  }
LAB_1800b6b28:
  FUN_1800f871c();
  if (bVar5) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar9;
}

