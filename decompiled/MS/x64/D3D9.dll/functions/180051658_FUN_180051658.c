/*
 * FUN_180051658 at 180051658
 * undefined __fastcall FUN_180051658(longlong param_1, int param_2, int param_3, undefined8 * param_4)
 * Address ranges: 180051658-18005177f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180051658(longlong param_1,int param_2,int param_3,undefined8 *param_4)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  
  lVar2 = *(longlong *)(param_1 + 0xf6e0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_1800f8b10(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    uVar4 = (param_3 - param_2) * 0x10;
    puVar3 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,uVar4 + 0x18);
    if (puVar3 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar3[1] = (ulonglong)(uVar4 + 0x18);
      puVar3[3] = param_1;
      *(int *)(puVar3 + 4) = param_2;
      *(int *)((longlong)puVar3 + 0x24) = param_3;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x2fU & 0xfffffffffffffff8);
      puVar3[2] = puVar5;
      FUN_1800fa6b0(puVar5,param_4,(ulonglong)uVar4);
      *(undefined8 *)((longlong)puVar5 + (ulonglong)uVar4) = 0;
      *puVar3 = FUN_180051780;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) =
           (undefined8 *)((longlong)puVar5 + (ulonglong)uVar4);
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_1800f8c60(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_180051767;
    }
    FUN_1800f8c60(piVar1);
    Sleep(100);
    FUN_1800f8b10(piVar1);
  }
  puVar3 = *(undefined8 **)(lVar2 + 0x14e0);
  *puVar3 = param_4;
  puVar3[1] = param_1;
  *(int *)(puVar3 + 2) = param_2;
  *(int *)((longlong)puVar3 + 0x14) = param_3;
  FUN_180051780(puVar3);
LAB_180051767:
  FUN_1800f8c60(piVar1);
  return;
}

