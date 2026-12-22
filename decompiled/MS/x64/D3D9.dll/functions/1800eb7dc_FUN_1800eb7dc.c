/*
 * FUN_1800eb7dc at 1800eb7dc
 * undefined __fastcall FUN_1800eb7dc(int * param_1, longlong * param_2, uint param_3, undefined8 param_4, uint param_5)
 * Address ranges: 1800eb7dc-1800eb90c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eb7dc(int *param_1,longlong *param_2,uint param_3,undefined8 param_4,uint param_5)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined8 uVar4;
  bool bVar5;
  uint local_res8 [8];
  uint local_38 [6];
  
  uVar4 = FUN_1800ec25c(*param_1);
  iVar3 = (int)uVar4;
  if (((iVar3 == 0x40) || (iVar3 == 0x41)) || (iVar3 == 0x50)) {
    uVar1 = 0;
    bVar5 = param_3 != 0;
    if (bVar5) {
      for (; (param_3 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
      }
    }
    local_res8[0] = param_3;
    while (bVar5) {
      local_38[0] = param_5;
      pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar1 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
      FUN_1800ec010(param_2,3,
                    (ulonglong)
                    (-(uint)((*(byte *)((longlong)local_38 + ((longlong)(int)(uVar1 & 0xff) >> 3))
                              >> (uVar1 & 7) & 1) != 0) & 0x800 | 0x300005a),0x106000);
      uVar1 = 0;
      bVar5 = local_res8[0] != 0;
      if (bVar5) {
        for (; (local_res8[0] >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
        }
      }
    }
  }
  else if (iVar3 == 0x51) {
    if ((param_3 & ~param_5) != 0) {
      FUN_1800ec010(param_2,6,0x600005a,0x306000);
    }
    if ((param_5 & param_3) != 0) {
      FUN_1800ec010(param_2,6,0x600085a,0x306000);
    }
  }
  return;
}

