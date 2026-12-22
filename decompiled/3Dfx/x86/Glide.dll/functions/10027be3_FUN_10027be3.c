/*
 * FUN_10027be3 at 10027be3
 * undefined4 __fastcall FUN_10027be3(void * param_1)
 * Address ranges: 10027be3-10027d2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10027be3(void *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x5c) = 0;
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  bVar2 = FUN_1003c319(DAT_1005a74c,1,0x100591dc,(int)param_1 + 0x4c);
  if (bVar2) {
    bVar6 = true;
    bVar2 = false;
    do {
      if (bVar2) break;
      puVar3 = FUN_10038437((void *)(*(int *)(*(int *)((int)param_1 + 0x3c) + 0x3188) + 0x1670),
                            PTR_PTR_10059418,DAT_1005941c);
      bVar6 = puVar3 != (undefined4 *)0x0;
      *(undefined4 **)((int)param_1 + 0x50) = puVar3;
      bVar2 = true;
    } while (puVar3 != (undefined4 *)0x0);
    if (bVar6) {
      iVar1 = *(int *)((int)param_1 + 0x3c);
      puVar3 = FUN_100397c1(-(uint)(*(int *)(iVar1 + 0x3180) != 0) &
                            *(int *)(iVar1 + 0x3180) + 0x520U,*(undefined4 *)(iVar1 + 0x3184),
                            *(int *)(iVar1 + 0x3188) + 0x13b0,0xf0000,0);
      *(undefined4 **)((int)param_1 + 0x54) = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        iVar1 = *(int *)((int)param_1 + 0x3c);
        puVar3 = FUN_100397c1(-(uint)(*(int *)(iVar1 + 0x3180) != 0) &
                              *(int *)(iVar1 + 0x3180) + 0x520U,*(undefined4 *)(iVar1 + 0x3184),
                              *(int *)(iVar1 + 0x3188) + 0x13b0,0x10000,0);
        *(undefined4 **)((int)param_1 + 0x58) = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          uVar4 = *(undefined4 *)(*(int *)((int)param_1 + 0x3c) + 0x3188);
          *(undefined4 *)((int)param_1 + 0x68) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x3c) + 0x3180);
          *(undefined4 *)((int)param_1 + 0x6c) = uVar4;
          *(undefined1 *)((int)param_1 + 100) = 1;
          uVar4 = FUN_10027983(param_1,1,1);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        puVar3 = *(undefined4 **)((int)param_1 + 0x54);
        if (puVar3 != (undefined4 *)0x0) {
          FUN_100397a4(puVar3);
          FUN_100503f6(puVar3);
        }
        *(undefined4 *)((int)param_1 + 0x54) = 0;
      }
    }
  }
  uVar5 = FUN_10027890((int)param_1);
  return uVar5 & 0xffffff00;
}

