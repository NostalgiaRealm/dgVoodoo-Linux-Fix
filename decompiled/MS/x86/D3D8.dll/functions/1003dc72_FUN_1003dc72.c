/*
 * FUN_1003dc72 at 1003dc72
 * undefined __stdcall FUN_1003dc72(int * param_1)
 * Address ranges: 1003dc72-1003dd4e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003dc72(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int *local_c4;
  undefined1 local_c0;
  LPVOID local_bc;
  int local_b8;
  int local_b4 [44];
  
  FUN_100aedcc(local_b4,0,0xac);
  local_bc = (LPVOID)param_1[1];
  iVar1 = *param_1;
  local_b8 = param_1[2];
  local_c0 = local_b8 != 0;
  local_c4 = &local_b8;
  uVar8 = FUN_10040314(&local_c4);
  local_c4 = (int *)uVar8;
  for (uVar5 = *(uint *)(iVar1 + 0xda10); uVar5 != 0; uVar5 = uVar5 - 1) {
    if ((((uint)local_c4 ^ *(uint *)(*(int *)(iVar1 + 0xda08) + -0x18 + uVar5 * 0x18)) & 0x7fffffff)
        == 0) {
      uVar2 = *(uint *)(iVar1 + 0xda10);
      uVar4 = uVar5;
      if (uVar5 < uVar2) {
        do {
          puVar6 = (undefined4 *)(uVar4 * 0x18 + *(int *)(iVar1 + 0xda08));
          uVar4 = uVar4 + 1;
          puVar7 = puVar6 + -6;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          uVar2 = *(uint *)(iVar1 + 0xda10);
        } while (uVar4 < uVar2);
      }
      *(uint *)(iVar1 + 0xda10) = uVar2 - 1;
    }
  }
  FUN_100ae36c(local_bc);
  return;
}

