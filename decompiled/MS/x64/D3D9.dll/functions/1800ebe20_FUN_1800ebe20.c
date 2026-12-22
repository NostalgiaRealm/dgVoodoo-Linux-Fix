/*
 * FUN_1800ebe20 at 1800ebe20
 * undefined __fastcall FUN_1800ebe20(uint * param_1, longlong * param_2, uint param_3, uint * param_4)
 * Address ranges: 1800ebe20-1800ebf31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ebe20(uint *param_1,longlong *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong local_238 [65];
  
  if ((int)param_3 < 0) {
    local_238[0] = (ulonglong)*param_4;
    param_4 = param_4 + 2;
  }
  uVar8 = (ulonglong)((int)param_3 < 0);
  puVar4 = *(uint **)param_4;
  uVar3 = 0xffffffff;
  while( true ) {
    param_4 = param_4 + 2;
    iVar6 = (int)uVar8;
    if (puVar4 == (uint *)0x0) break;
    if (puVar4 != (uint *)0xffffffffffffffff) {
      if (((ulonglong)puVar4 & 0xffffffffffff0000) == 0) {
        uVar3 = (ulonglong)puVar4 & 0xffff;
      }
      else {
        uVar7 = uVar8;
        if (*puVar4 != 0) {
          uVar7 = (ulonglong)(iVar6 + 1);
          uVar5 = *puVar4;
          local_238[uVar8] = (ulonglong)*puVar4;
          if (uVar5 != 0xffffffff) {
            if ((int)uVar3 == -1) {
              uVar3 = (ulonglong)(byte)puVar4[1];
            }
            local_238[uVar7] = uVar3;
            uVar8 = 0;
            do {
              lVar2 = uVar8 + 4;
              iVar1 = (int)uVar8;
              uVar5 = iVar1 + 1;
              uVar8 = (ulonglong)uVar5;
              local_238[(uint)(iVar1 + iVar6 + 2)] = (ulonglong)puVar4[lVar2];
            } while (uVar5 < 4);
            uVar7 = (ulonglong)(iVar6 + 6);
            if ((*puVar4 & 0x40000000) != 0) {
              uVar5 = puVar4[9];
              local_238[uVar7] = (ulonglong)puVar4[8];
              uVar7 = (ulonglong)(iVar6 + 8);
              local_238[iVar6 + 7] = (ulonglong)(byte)uVar5;
            }
          }
        }
        uVar3 = 0xffffffff;
        uVar8 = uVar7;
      }
    }
    puVar4 = *(uint **)param_4;
  }
  local_238[uVar8] = 0;
  FUN_1800eb910(param_1,param_2,param_3,(uint *)local_238);
  return;
}

