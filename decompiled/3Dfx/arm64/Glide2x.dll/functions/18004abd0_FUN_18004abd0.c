/*
 * FUN_18004abd0 at 18004abd0
 * undefined __cdecl FUN_18004abd0(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004abd0-18004ac97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004abd0(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar7 = 0;
  uVar6 = 0;
  if (param_2 != 0) {
    do {
      lVar4 = uVar6 * 0x10;
      puVar2 = (undefined8 *)(param_3 + lVar4);
      if ((((*(int *)(lVar4 + param_1 + 0x5e0) != *(int *)(param_3 + lVar4)) ||
           (lVar3 = param_1 + lVar4, *(int *)(lVar3 + 0x5e4) != *(int *)((longlong)puVar2 + 4))) ||
          (*(int *)(lVar3 + 0x5e8) != *(int *)(puVar2 + 1))) ||
         (*(int *)(lVar3 + 0x5ec) != *(int *)((longlong)puVar2 + 0xc))) {
        uVar8 = *puVar2;
        iVar7 = (int)uVar6 + 1;
        puVar5 = (undefined8 *)(lVar4 + param_1 + 0x5e0);
        puVar5[1] = puVar2[1];
        *puVar5 = uVar8;
      }
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar1;
    } while (uVar1 < param_2);
    if (iVar7 != 0) {
      FUN_180049468(param_1);
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0xb0))
                (*(longlong **)(param_1 + 0x688),iVar7,param_3);
      *(undefined1 *)(param_1 + 0x674) = 1;
    }
  }
  return;
}

