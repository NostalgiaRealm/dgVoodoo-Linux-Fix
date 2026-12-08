/*
 * FUN_10095616 at 10095616
 * undefined4 __stdcall FUN_10095616(uint * param_1, uint * param_2, undefined4 * param_3, uint param_4)
 * Address ranges: 10095616-1009574f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_10095616(uint *param_1,uint *param_2,undefined4 *param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint local_8;
  
  uVar5 = param_4;
  puVar8 = param_2;
  puVar2 = param_1;
  uVar3 = 0x8876086c;
  if ((param_2 < (uint *)param_1[0x16]) && ((int)param_2 + param_4 <= param_1[0x16])) {
    if (param_4 != 0) {
      FUN_10003f34((void *)((int)&param_4 + 3),(byte)(param_1[-0x1639] >> 2) & 1);
      puVar1 = (uint *)puVar2[-0x1638];
      if (puVar8 < puVar1) {
        if (puVar1 < (uint *)((int)puVar8 + uVar5)) {
          uVar5 = (int)puVar1 - (int)puVar8;
        }
      }
      else {
        uVar5 = 0;
      }
      if ((char)puVar2[-0x18bc] == '\0') {
        param_2 = &local_8;
        param_1 = (uint *)puVar2[0x16f5];
        puVar6 = param_3;
        iVar4 = FUN_1009c48b(puVar2 + 0x1e,(uint *)&param_1);
        FUN_100964ec(puVar2 + -0x19ad,iVar4,(uint)puVar8,puVar6,uVar5);
        param_1 = &local_8;
      }
      else {
        puVar6 = param_3;
        puVar7 = (undefined4 *)
                 ((int)puVar8 * 0x10 + 0x6118 + *(int *)(puVar2[-0x18c0] + puVar2[-0x18bd] * 4));
        for (iVar4 = uVar5 << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        if (uVar5 != 0) {
          FUN_100d0300((int *)((int)param_1 + (int)(param_2 + -0x182)),1,uVar5);
        }
      }
      FUN_10003f7d((char *)((int)&param_4 + 3));
    }
    uVar3 = 0;
  }
  return uVar3;
}

