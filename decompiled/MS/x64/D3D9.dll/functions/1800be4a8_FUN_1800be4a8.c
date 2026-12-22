/*
 * FUN_1800be4a8 at 1800be4a8
 * undefined8 __fastcall FUN_1800be4a8(longlong * param_1, undefined8 * param_2)
 * Address ranges: 1800be4a8-1800be5a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800be4a8(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ulonglong uVar4;
  
  iVar3 = *(int *)((longlong)param_1 + 0xc);
  if ((int)param_1[1] == iVar3) {
    uVar4 = 0x10;
    if (iVar3 != 0) {
      uVar4 = (ulonglong)(uint)(iVar3 * 2);
    }
    puVar1 = (undefined8 *)thunk_FUN_1800f9ccc(uVar4 * 0x888);
    if (puVar1 == (undefined8 *)0x0) {
      return 0;
    }
    iVar3 = (int)uVar4;
    puVar2 = puVar1;
    if (iVar3 != 0) {
      do {
        *puVar2 = 0;
        *(undefined2 *)(puVar2 + 3) = 0xffff;
        puVar2[1] = 0;
        puVar2[2] = 0;
        *(undefined4 *)((longlong)puVar2 + 0x864) = 0;
        puVar2[0x10d] = 0;
        puVar2[0x10e] = 0;
        puVar2[0x10f] = 0;
        puVar2[0x110] = 0;
        puVar2 = puVar2 + 0x111;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    FUN_1800fa6b0(puVar1,(undefined8 *)*param_1,
                  (ulonglong)*(uint *)((longlong)param_1 + 0xc) * 0x888);
    FUN_1800f9cf0((LPVOID)*param_1);
    *param_1 = (longlong)puVar1;
    *(int *)((longlong)param_1 + 0xc) = iVar3;
  }
  puVar1 = FUN_1800fa6b0((undefined8 *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x888),
                         param_2,0x888);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return CONCAT71((int7)((ulonglong)puVar1 >> 8),1);
}

