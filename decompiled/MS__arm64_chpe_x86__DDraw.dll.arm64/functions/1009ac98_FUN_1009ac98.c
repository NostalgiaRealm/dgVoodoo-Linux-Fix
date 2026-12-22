/*
 * FUN_1009ac98 at 1009ac98
 * undefined FUN_1009ac98(void)
 * Address ranges: 1009ac98-1009ae47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009ac98(int *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 != 0) {
    pcVar1 = (char *)((int)param_1 + param_2 + 0x1b);
    if (*pcVar1 != '\0') {
      puVar4 = (undefined8 *)(param_1[6] + (param_2 + -1) * 0x120);
      uVar7 = 0;
      do {
        piVar2 = (int *)((int)puVar4 + uVar7 * 4 + 0x10);
        if (param_3 == *piVar2) {
          *piVar2 = 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 4);
      uVar7 = 0;
      do {
        if (*(int *)((int)puVar4 + uVar7 * 4 + 0x10) != 0) {
          return;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 4);
      if (uVar7 == 4) {
        puVar3 = (uint *)(param_1 + 1);
        uVar7 = *puVar3;
        if (uVar7 != 0) {
          uVar8 = uVar7;
LAB_1009ad38:
          if (param_2 + -1 != *(int *)(*param_1 + uVar8 * 0x84 + -4)) goto code_r0x1009ad50;
          if (uVar8 < uVar7) {
            do {
              uVar7 = uVar8 + 1;
              puVar5 = (undefined8 *)(*param_1 + uVar8 * 0x84);
              *(undefined8 *)((int)puVar5 + -0x7c) = puVar5[1];
              *(undefined8 *)((int)puVar5 + -0x84) = *puVar5;
              *(undefined8 *)((int)puVar5 + -0x6c) = puVar5[3];
              *(undefined8 *)((int)puVar5 + -0x74) = puVar5[2];
              *(undefined8 *)((int)puVar5 + -0x5c) = puVar5[5];
              *(undefined8 *)((int)puVar5 + -100) = puVar5[4];
              *(undefined8 *)((int)puVar5 + -0x4c) = puVar5[7];
              *(undefined8 *)((int)puVar5 + -0x54) = puVar5[6];
              *(undefined8 *)((int)puVar5 + -0x3c) = puVar5[9];
              *(undefined8 *)((int)puVar5 + -0x44) = puVar5[8];
              *(undefined8 *)((int)puVar5 + -0x2c) = puVar5[0xb];
              *(undefined8 *)((int)puVar5 + -0x34) = puVar5[10];
              *(undefined8 *)((int)puVar5 + -0x1c) = puVar5[0xd];
              *(undefined8 *)((int)puVar5 + -0x24) = puVar5[0xc];
              *(undefined8 *)((int)puVar5 + -0xc) = puVar5[0xf];
              *(undefined8 *)((int)puVar5 + -0x14) = puVar5[0xe];
              *(undefined4 *)((int)puVar5 + -4) = *(undefined4 *)(puVar5 + 0x10);
              uVar8 = uVar7;
            } while (uVar7 < *puVar3);
          }
          *puVar3 = *puVar3 - 1;
        }
LAB_1009adc8:
        iVar6 = DAT_100ca02c;
        FUN_1009f000(*(undefined4 *)puVar4,(int)puVar4 + DAT_100ca02c + 0x20,
                     *(undefined4 *)(puVar4 + 1));
        if (*(int *)((int)puVar4 + 4) != 0) {
          FUN_1009f000(*(int *)((int)puVar4 + 4),(int)puVar4 + iVar6 + 0xa0,
                       *(undefined4 *)((int)puVar4 + 0xc));
        }
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[3] = 0;
        puVar4[2] = 0;
        puVar4[5] = 0;
        puVar4[4] = 0;
        puVar4[7] = 0;
        puVar4[6] = 0;
        puVar4[9] = 0;
        puVar4[8] = 0;
        puVar4[0xb] = 0;
        puVar4[10] = 0;
        puVar4[0xd] = 0;
        puVar4[0xc] = 0;
        puVar4[0xf] = 0;
        puVar4[0xe] = 0;
        puVar4[0x11] = 0;
        puVar4[0x10] = 0;
        puVar4[0x13] = 0;
        puVar4[0x12] = 0;
        puVar4[0x15] = 0;
        puVar4[0x14] = 0;
        puVar4[0x17] = 0;
        puVar4[0x16] = 0;
        puVar4[0x19] = 0;
        puVar4[0x18] = 0;
        puVar4[0x1b] = 0;
        puVar4[0x1a] = 0;
        puVar4[0x1d] = 0;
        puVar4[0x1c] = 0;
        puVar4[0x1f] = 0;
        puVar4[0x1e] = 0;
        puVar4[0x21] = 0;
        puVar4[0x20] = 0;
        puVar4[0x23] = 0;
        puVar4[0x22] = 0;
        *pcVar1 = '\0';
      }
    }
  }
  return;
code_r0x1009ad50:
  uVar8 = uVar8 - 1;
  if (uVar8 == 0) goto LAB_1009adc8;
  goto LAB_1009ad38;
}

