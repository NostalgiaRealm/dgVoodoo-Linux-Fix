/*
 * FUN_180068768 at 180068768
 * undefined FUN_180068768(void)
 * Address ranges: 180068768-180068a8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180068768(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  short *psVar4;
  uint *puVar5;
  undefined8 uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  ulonglong uVar13;
  undefined8 local_80;
  uint auStack_78 [10];
  
  puVar5 = (uint *)(param_4 + 4);
  uVar13 = 0;
  do {
    while ((longlong)puVar5 - param_4 >> 2 !=
           (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x100) + uVar13 * 4 + 0x121c)) {
      uVar9 = *puVar5 & 0xffff;
      if (uVar9 == 0) {
LAB_180068a68:
        puVar5 = puVar5 + 1;
      }
      else if (uVar9 == 0x51) {
        puVar5 = puVar5 + 6;
      }
      else {
        if (uVar9 == 0xfffd) goto LAB_180068a68;
        if (uVar9 == 0xfffe) {
          puVar5 = puVar5 + (ulonglong)*(ushort *)((longlong)puVar5 + 2) + 1;
        }
        else {
          if (uVar9 == 0xffff) {
            return;
          }
          puVar5 = (uint *)FUN_180066ad0(param_1,param_2,param_3,puVar5,param_5,0);
          local_80 = *(undefined8 *)(param_2 + 0x340);
          FUN_180068638(puVar5,param_2,param_3,&local_80,*(undefined4 *)(param_2 + 0x340),
                        *(undefined4 *)(param_2 + 0x330),*(undefined4 *)(param_2 + 0x334),0);
        }
      }
    }
    lVar1 = *(longlong *)(param_2 + 0x100) + uVar13;
    uVar13 = (ulonglong)((int)uVar13 + 1);
    bVar2 = *(byte *)(lVar1 + 0x125c);
    iVar3 = 0;
    if ((bVar2 & 0xf0) == 0) {
LAB_180068968:
      puVar7 = (uint *)FUN_180066ad0(param_1,param_2,param_3,puVar5,param_5,0);
      puVar5 = puVar7;
LAB_180068994:
      iVar8 = *(int *)(param_2 + 0x340);
    }
    else {
      if ((bVar2 & 0xf0) == 0x10) {
        puVar7 = auStack_78;
        uVar9 = bVar2 >> 1 & 7;
        puVar10 = puVar7;
        puVar11 = puVar5;
        puVar12 = puVar5;
        if ((bVar2 >> 1 & 7) != 0) {
          do {
            puVar12 = puVar11 + 2;
            uVar9 = uVar9 - 1;
            puVar7 = puVar10 + 2;
            *(undefined8 *)puVar10 = *(undefined8 *)puVar11;
            puVar10 = puVar7;
            puVar11 = puVar12;
          } while (uVar9 != 0);
        }
        if ((bVar2 & 1) != 0) {
          *puVar7 = *puVar12;
        }
        for (puVar5 = puVar5 + ((ulonglong)bVar2 & 0xf); (short)*puVar5 == -2;
            puVar5 = puVar5 + (ulonglong)*(ushort *)((longlong)puVar5 + 2) + 1) {
        }
        puVar5 = (uint *)FUN_180066ad0(param_1,param_2,param_3,puVar5,param_5,0);
        local_80 = *(undefined8 *)(param_2 + 0x340);
        FUN_180068638(puVar5,param_2,param_3,&local_80,*(undefined4 *)(param_2 + 0x340),
                      *(undefined4 *)(param_2 + 0x330),*(undefined4 *)(param_2 + 0x334),0);
        puVar7 = (uint *)FUN_180066ad0(param_1,param_2,param_3,auStack_78,param_5,0);
        goto LAB_180068994;
      }
      if ((bVar2 & 0xf0) != 0x20) goto LAB_180068968;
      uVar9 = puVar5[1];
      iVar3 = FUN_1800eff78(param_2,4,1);
      for (psVar4 = (short *)FUN_180066ad0(param_1,param_2,param_3,puVar5,param_5,iVar3);
          *psVar4 == -2; psVar4 = psVar4 + (ulonglong)(ushort)psVar4[1] * 2 + 2) {
      }
      puVar5 = (uint *)FUN_180066ad0(param_1,param_2,param_3,psVar4,param_5,0);
      local_80 = *(undefined8 *)(param_2 + 0x340);
      uVar6 = FUN_180068638(puVar5,param_2,param_3,&local_80,*(undefined4 *)(param_2 + 0x340),
                            *(undefined4 *)(param_2 + 0x330),*(undefined4 *)(param_2 + 0x334),0);
      puVar7 = (uint *)FUN_180065e10(uVar6,param_2,uVar9,0);
      iVar8 = iVar3;
      if (iVar3 == 0) goto LAB_180068994;
    }
    local_80 = *(undefined8 *)(param_2 + 0x340);
    FUN_180068638(puVar7,param_2,param_3,&local_80,iVar8,*(undefined4 *)(param_2 + 0x330),
                  *(undefined4 *)(param_2 + 0x334),iVar3 != 0);
    func_0x00018020c028(param_2,iVar3);
  } while( true );
}

