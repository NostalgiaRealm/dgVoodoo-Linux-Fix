/*
 * FUN_180086eb4 at 180086eb4
 * undefined __fastcall FUN_180086eb4(undefined8 param_1, longlong param_2, longlong * param_3, uint param_4)
 * Address ranges: 180086eb4-180087154
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180086eb4(undefined8 param_1,longlong param_2,longlong *param_3,uint param_4)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 uVar4;
  uint *puVar5;
  longlong lVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_res20 [2];
  uint local_98;
  undefined1 local_94;
  undefined4 local_88 [8];
  uint local_68 [16];
  
  puVar1 = (uint *)(param_2 + 0x20);
  puVar5 = (uint *)(ulonglong)*puVar1;
  lVar6 = param_2;
  uVar4 = FUN_1800ec25c(*puVar1);
  if (((int)uVar4 != 0x51) && (*(char *)(lVar6 + 0x75) != '\0')) {
    uVar3 = FUN_1800eaac0((longlong)puVar1,4,'\0');
    FUN_1800ebe00(puVar1,param_3,0xe,(ulonglong)uVar3);
    FUN_1800ebe00(puVar1,param_3,0,(ulonglong)uVar3);
    puVar5 = puVar1;
    FUN_1800ebe00(puVar1,param_3,0x36,(ulonglong)uVar3);
  }
  FUN_180084748(puVar5,param_2,*(uint *)(param_2 + 0x1c0),0xf,&local_98);
  FUN_180084748(puVar5,param_2,*(uint *)(param_2 + 0x1c4),0xf,local_68);
  FUN_1800ebf34(puVar1,param_3,0x36,&local_98);
  FUN_1800ebf34(puVar1,param_3,0x36,local_68);
  local_res20[0] = *(uint *)(param_2 + 8) & 0x3f;
  uVar3 = 0;
  if (local_res20[0] != 0) {
    for (; (local_res20[0] >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
    }
  }
  if (local_res20[0] != 0) {
    uVar7 = 0;
    pbVar2 = (byte *)((longlong)local_res20 + ((longlong)(int)uVar3 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar3 & 7));
    while( true ) {
      puVar8 = local_88;
      FUN_180084748((ulonglong)(uVar7 & 3),param_2,
                    *(uint *)(param_2 + 0x1c0 + (ulonglong)((uVar7 >> 2) + 0xd) * 4),
                    '\x01' << (sbyte)(uVar7 & 3),local_68);
      local_94 = 0xe4;
      local_98 = param_4;
      *puVar8 = 0xffffffff;
      puVar8[1] = 0xffffffff;
      puVar8[2] = 0xffffffff;
      puVar8[3] = 0xffffffff;
      FUN_1800ebf34(puVar1,param_3,0x11,local_68);
      *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) | 1 << ((byte)uVar3 & 0x1f);
      uVar3 = 0;
      if (local_res20[0] != 0) {
        for (; (local_res20[0] >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      if (local_res20[0] == 0) break;
      uVar7 = uVar7 + 1;
      pbVar2 = (byte *)((longlong)local_res20 + ((longlong)(int)uVar3 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar3 & 7));
    }
  }
  return;
}

