Supreme Audit Institution of India
- Dedicated to Truth in Public Interest

Report of the Comptroller and Auditor General of India for the period ended March 2024

Report No 20 of 2026

Digitally Signed copy downloaded
on 2026.07.31 by Surjith K
at 13:01:42+05'30'

Union Government
Department of Revenue
(Indirect Taxes - Goods and Services Tax)

- Recommendation 1:
    GSTN may expedite the rectification of deficiencies in validation in the front-end taxpayer registration module
- Recommendation 2:
    GSTN may expedite the rectification of improper restriction imposed on eligible taxpayers opting for Composition Levy Scheme
- Recommendation 3:
    GSTN may rectify the deficiencies in functionalities of uploading physical verification reports, incorrect mapping of business rule relating to cancellation of registrations and integration of banking platforms.
- Recommendation 4:
    GSTN may expedite incorporation of the feature to enable tax officers to monitor taxpayers under Composition Levy Scheme breaching the threshold.
- Recommendation 5:
    GSTN may develop validations for enforcing eligibility for quarterly filing, discharging additional liability in GSTR 9, auto compute interest for delayed return filings, ensure timely filing of ITC -03 and rectify validation weakness in the invoice furnishing facility.
- Recommendation 6:
    GSTN may expedite developing functionalities for reversing ITC when supplier amends GSTN of recipient and issuing notices to all return filing defaulters.
- Recommendation 7:
    GSTN may expedite developing a mechanism for monitoring the value of services supplied by taxpayers under the Composition Levy Scheme.
- Recommendation 8:
    GSTN may expedite the process of rectifying the discrepancies in functionalities of sequential return filing.
- Recommendation 9:
    GSTN may consider making available the summary sheet in GSTR 4A to facilitate taxpayers under Composition Levy Scheme.
- Recommendation 10:
    GSTN may rectify the inconsistencies and discrepancies in auto populated values in returns as it is a critical element in ensuring compliance and simplification of return filing process.
- Recommendation 11:
    GSTN may address the issue of inconsistency of rules with the revised settlement procedure and not settling IGST collected against compounding of offences.
- Recommendation 12:
    GSTN may initiate the process of reverse settlement of IGST for taxpayers who file ITC -01 and on appeal orders granting IGST refund.

Goods and Services Tax (GST) is a tax on supply of goods or services or both
except taxes on the supply of alcoholic liquor for human consumption.



Central Board of
Indirect Taxes and Customs (CBIC)




CAG’s audit mandate for audit of revenue receipts, audit
universe, audit sample, and result of audit efforts.



audit of IT system of the GSTN



Subject Specific Compliance Audit (SSCA) of Works Contract and
Construction Services under Goods and Services Tax.



Audit observed 1,334
compliance deficiencies involving ₹ 401.42 crore out of which, the Department
accepted audit observations in respect of 903 cases with money value of
₹ 268.36 crore and reported recovery of ₹ 15.88 crore in 399 cases at the
instance of audit.



limited review of IT Security
related reports of Standardisation Testing and Quality Certification (STQC),



Overall, the follow up of earlier audit findings disclosed that out of the
56 outstanding audit findings from the earlier two phases of audit, GSTN had
rectified 38 issues, one issue has been partly rectified and rectification was in
progress in three cases, while in the remaining cases rectification was not
initiated, inadequate or not required due to changed provisions.
(Paragraph 3.3)



Indirect Tax laws are administered by the CBIC through its field offices. In view
of implementation of GST, CBIC restructured its field offices into 21 Zones of
GST headed by the Principal Chief Commissioner/Chief Commissioner vide
circular dated 19 June 2017. Under these 21 Zones of GST, there are 107 GST
Executive Commissionerates that deal with GST and Central Excise, headed by
the Principal Commissioner/Commissioner. Divisions and Ranges are the
subsequent formations, headed by Deputy/Assistant Commissioner and
Superintendents, respectively. Apart from these Commissionerates, there are
49 GST Appeal Commissionerates, 48 GST Audit Commissionerates and
22 Directorates dealing with specific functions such as DG (Systems) for
management of Information Technology projects and DG, National Academy
of Customs, Indirect Taxes & Narcotics (NACIN) for training needs.



Table 1.2: Growth of Indirect Taxes



Table 1.4: Budget, Revised estimates and Actual receipts (GST)
As could be seen from the table above, the Central GST revenue11 was short
of the Budget Estimates for the year 2020-21. The shortfall vis-à-vis Budget
Estimates was 20 per cent. However, during 2021-22 to 2023-24, Actual
Receipts were 111 per cent, 109 per cent and 100 per cent, respectively, of
the Budget Estimates.
The actuals for 2020-21 and 2021-22 exceeded the Revised Estimates by
seven per cent and four percent, respectively. During 2022-23 and 2023-24
the actuals were at par with the Revised Estimates.
In this regard, it is pertinent to mention that the actual receipts of the Central
GST revenue also includes the amount of year-end IGST balances retained in
the Consolidated Fund of India which was ` 9,125 crore, ` 7,251 crore,
` 2,119 crore and ` 4,748 crore in FY20, FY21 FY 22 and FY 23, respectively.
When Audit pointed this out (October 2025), Ministry stated (February 2026)
that variations between Budget Estimates and Actuals in FY 21 was due to
COVID Pandemic.



Audit of receipts includes an examination of the systems and procedures and
their efficacy mainly in respect of:
a.identification of potential tax assessees, ensuring compliance with
laws as well as detection and prevention of tax evasion;
b.exercise of discretionary powers in an appropriate manner including
levy of penalties and initiation of prosecution;
c.appropriate action to safeguard the interest of the Government on
the orders passed by appellate authorities;
d.measures introduced
administration;
e.amounts that may have fallen into arrears, maintenance of records
of arrears and action taken for recovery of the amounts in arrears;
f.pursuit of claims with due diligence and to ensure that these are not
abandoned or reduced except with adequate justification and proper
authority.


Audit examines the records related to the returns submitted
by the assessees along with the records of the various field formations and
functional wings of the Board.


Audit observed 1,334 compliance deviations
with monetary impact of ` 401.42 crore.

Table 2.1: Follow-up of Audit Reports
The Ministry had accepted audit observations in 246 audit paragraphs/SSCAs
involving money value of ` 26,743.99 crore, and had recovered
` 469.14 crore in respect of 133 audit paragraphs/SSCAs.
Out of the 1,334 cases
of compliance issues, with money value of ₹401.42 crore, observed in the
SSCA on Works Contract and Construction services and included in this Audit
Report, the Ministry accepted audit observations in 903 cases with money
value of ₹268.36 crore and reported recovery of ₹15.88 crore crore in
339 cases at the instance of audit.

The GST technology system
developed by GSTN is a unique and complex IT initiative as it established, for
the first time, a uniform interface for the taxpayer under indirect taxes
through a common and shared IT infrastructure between the Centre and
States

Chart 3.1: The logical system architecture of the GST system

GSTN leverages two data stores - Big Data Store for keeping large amount of
invoice data and RDBMS for keeping payment/ledger/registration meta data.

Table 3.2: Result of follow up – Payment Module
Electronic Cash Ledger credited
without confirmation from bank
New provision
stipulates credits
based on e-scroll16

Table 3.3: Result of follow up – IGST Settlement


Table 3.4: Result of follow up – Returns Module

Table 3.5: Result of follow up – E-Way Bill Module

Table 3.6: Result of follow up – Refund Module

Chart 3.2: Process flow of Registration under GST

3.5.1 Deficiencies in front end taxpayer registration module
i. Improper validation of Permanent Account Number of applicants: The
ii. Generation of Application Reference Number without completion of
iii. Lack of validation of Corporate Identification Number and Director
iv. Not validating Aadhar Enrolment ID under e-KYC process: Proviso to
v. Improper restriction on eligible persons opting for Composition Levy
vi. Ineffective validation for enforcing provision of bank account details
vii. Not activating live camera functionality during registration: The
viii. Deficiency in OIDAR registration: As per Section 2(17) of IGST Act, 2017,


3.5.2 Deficiencies in tax officer’s module
i. Deficiency in functionality for preparing and uploading Physical
ii. Audit also observed that in the Form GST-REG 30 to be uploaded, there
iii. Absence of mechanism to track taxpayers under Composition Levy
iv. Absence of integration with banking platforms leading to bank
v. Incorrect mapping of business rules for cancellation of registration:
vi. Absence of alerts to monitor validity of SEZ registrations: As per the
vii. Delays in approval process leading to deemed approval: Rule 9 (5) of


Chart 3.4: Process flow of GSTR 3B- Monthly summary return
Electronic Cash Ledger
Electronic Credit Ledger


Chart 3.5: Process flow chart of GSTR 9 - Annual return


3.6.1 Deficiencies in mapping business rules and not implementing
i. Not implementing functionality to validate eligibility for quarterly
ii. Validation weakness in respect of Invoice Furnishing Facility: As per
iii. Lack of validation of value of services supplied by taxpayers under
iv. Absence of a functionality to reverse ITC when supplier amends GSTIN
v. Not implementing validation in GSTR 9 for discharging additional tax
    a) Additional Liabilities not being captured in Electronic Liability Register:
    b) Absence of validation for DRC-03 Payments in GSTR-9: When
    c) Improper settling of additional liability through credit ledger: Data
        This validation failure in DRC -03 enables taxpayers
to utilize ITC to settle such liabilities, which is contrary to the stipulations
under Instruction 9 of Form GSTR-9.
    d) No Alerts to tax officers on taxpayers not discharging liabilities: The
vi. Functionality for issuing GSTR 3A notices to defaulters not developed:
vii. Absence of a functionality to auto compute interest for delayed filing
viii. Absence of mechanism to validate claim of IGST credit on imports:
ix. Absence of a validation for ensuring timely filing of ITC-03: As per


3.6.2 Deficiencies in functionalities implemented
i. Deficiency in the functionality implemented for sequential filing: As
ii. Deficiency in the functionality of providing a summary sheet in Form
iii. Inconsistencies in auto population: GSTN has implemented a system
    a) Inconsistency in auto population of values in annual return of
    b) Inconsistency between Tables in GSTR 9: Table 4N of GSTR-9
    c) Discrepancy in auto populated values in Table 14 of GSTR 9: Tables 10


3.7.1 Not generating some IGST settlement reports
Audit observed that that out of 31 IGST settlement reports envisaged for
generation, GSTN was only generating 1439 reports and 17 reports were not
being generated.
Table 3.7: Details of settlement reports not being generated


3.7.2 Discrepancies in IGST settlement in the reports that were being
i. Discrepancies in settlement of IGST collected on supplies to
ii. Not settling IGST collected against compounding of offences: As per


Infosys is the Managed Service Provider (MSP), for development,
enhancement, and operations of the GST System.


3.8.1 Gaps in compliance with IT frameworks
i. Partial compliance with MEITY guidelines: Three controls related to the
ii. Partial compliance with Indian Government Websites and apps
    a. Website not available: As per Para 5.4.7 of GIGW 3.0 guidelines, there
    b. Linked webpages showed system error: A ‘news’ segment was featured
    c. Information on webpage not updated: GSTN in their portal’s webpage

3.8.2 Gaps in planning for upgradation of infrastructure
i. Lower concurrency rate leads to difficulties to handle peak capacity:
    **Image on page 60: Frequent GST Portal Glitches
ii. Moving to more resilient data centres: GSTN currently hosts Tier-3
iii. Not using updated encryption algorithm for data encryption: In the
    As attacks on SHA-1 in other applications have become increasingly severe,
    National Institute of Standards and Technology (NIST) had stated that it would stop using SHA-1 in its last remaining specified protocols
    GSTN did not have a documented plan to harness available upgraded technologies and to migrate to SHA-2 (SHA-256) or SHA-3
    GSTN did not state whether salt function43 was attached to hash technology to ensure the same input (i.e. message) produces different output (i.e. digest).

After this was pointed out (February 2025), GSTN stated (February 2026) that
the SHA 2 production implementation for all components across the GST
System (including DB servers) was done in the month of March 2025,
eliminating the risk completely.


3.8.3 Other governance gaps
i. License management: As per License Management Process document of
ii. User satisfaction surveys: GSTN envisaged44 that the MSP shall conduct
iii. Use of logo of GSTN without permission: As per the Clause 14.6 of the
iv. Absence of mechanism for monitoring of SLAs of IRPs by GSTN: Under


3.10 Summary of recommendations
GSTN may
i.expedite the rectification of the deficiencies in validation in the front-
end taxpayer registration module.
ii.expedite the rectification of the improper restriction imposed on
eligible taxpayers opting for Composition Levy Scheme.
iii. rectify the deficiencies in functionalities of uploading physical
verification reports, incorrect mapping of business rule relating to
cancellation of registrations and integration of banking platforms.
iv. expedite incorporation of features to enable tax officers to monitor
taxpayers under Composition Levy Scheme breaching the threshold.
v.
develop validations for enforcing eligibility for quarterly filing,
discharging additional liability in GSTR 9, auto compute interest for
delayed return filings, ensure timely filing of ITC -03 and rectify
validation weakness in the invoice furnishing facility.
vi. expedite developing functionalities for reversing ITC when supplier
amends GSTN of recipient and issuing notices to all return filing
defaulters.
65Report No. 20 of 2026 (Indirect Taxes – Goods and Services Tax)
vii. expedite developing a mechanism for monitoring the value of services
supplied by taxpayers under the Composition Levy Scheme.
viii. expedite the process of rectifying the discrepancies in functionalities of
sequential return filing.
ix. consider making available the summary sheet in GSTR 4A to facilitate
taxpayers under Composition Levy Scheme.
x.
rectify the inconsistencies and discrepancies in auto populated values
in returns as it is a critical element in ensuring compliance and
simplification of return filing process.
xi. address the issue of inconsistency of rules with the revised settlement
procedure and not settling IGST collected against compounding of
offences.
xii. initiate the process of reverse settlement of IGST for taxpayers who file
ITC -01 and on appeal orders granting IGST refund.


By virtue of Section 66E of Finance Act, 1994, the
service portion involved in the execution of works contract was a declared
service. Hence, Service Tax could be levied only on the service element of the
works contract. The principles of segregation of the value of goods were
provided in Rule 2A of the Service Tax (Determination of Value) Rules, 2006.

A works contract, therefore, is a composite supply of both services and goods,
with the service element being dominant in the contract between parties. In
a general sense, a contract of works, may relate to both movable and
immovable property. Under GST law, the definition of ‘Works Contract’ has
been restricted to any work undertaken for an ‘Immovable Property’

(is IPR movable or immovable)
(what is the definition of immovable property?)

Subject Specific Compliance Audit (SSCA) f
the following aspects:
(i) Whether the administration was effective in ensuring compliance with
the provisions of CGST Act, rules, notifications and prescribed procedures
relating to levy and collection of Tax, Input Tax Credit (ITC48) availment
and exemptions claimed by the taxpayers involved in works contracts/
construction services; and
(ii) Evaluation of functions of Ranges (departmental field formations) to
assess the effectiveness of scrutiny and assessments and compliance on
Directorate General of Analytics and Risk Management (DGARM) reports
relating to works contract/construction services.

SSCA was structured in two distinct components:
➢ Part I involved a detailed audit, which was conducted through desk reviews
at the field audit offices and on-site verification of taxpayer records at the
Central Board of Indirect Taxes and Customs (CBIC) field formations.
➢ Part II focused on the audit of Ranges/Departmental field formations,
aimed at evaluating the functioning and effectiveness of the respective
Ranges.

The total taxpayers, initially segregated into
jurisdictions, were stratified based on their turnover as under:
oL1 Category: Top one per cent of taxpayers (Large taxpayers)
oL2 Category: Next two per cent of taxpayers (Next tier of large taxpayers)
oM1 Category: Next three per cent of taxpayers (Medium-sized taxpayers)
oM2 Category: Next four per cent of taxpayers (Another segment of
medium taxpayers)
oSmall Negative Turnover /Small Positive Turnover: This last category
comprised the remaining taxpayers. Within this group, a maximum of
two taxpayers with the highest small negative turnover were selected. If
such taxpayers were unavailable, those with small positive turnover were
chosen.
From each of these three categories viz. Large, medium and small, we
selected 36 per cent, 27 per cent and 27 per cent totalling 90 per cent of the
sample size. These were selected based on 12 risk parameters as given at
Paragraph 4.5.2 with assigned risk scores. The remaining 10 per cent of
sample was based on a random selection.



The scoring model facilitated a risk-based selection of taxpayers for detailed
audit. The risk parameters used for selection of taxpayers are provided in
Table 4.1:



Table 2: Significant provisions of the Act/Rules/Notifications



4.7.3 Compliance issues specific to works contract/construction services
4.7.3.1 Incorrect availment of concessional rate of tax and exemption on
Recommendation No.1
The Department may institute a mechanism for covering a larger sample of
cases in scrutiny or internal audit, where the concessions related to works
contract services are availed by sub-contractor/sub-sub-contractors who are executing works of road, bridge and railways to ensure proper discharge
of tax by taxpayers.
The Department may also explore the possibility of incorporating
appropriate validation controls to regulate the concessions being claimed.
4.7.3.2 Incorrect availment of exemptions/Concessional rates on works
contracts related to earthwork
Recommendation No.2
The Department may institute a mechanism for covering a larger sample of
cases in scrutiny or internal audit, where concessional rate for earthwork is
claimed on works contract services executed by service providers (sub-sub-
contractors) other than sub-contractors to ensure proper discharge of tax
by taxpayers.
The Department may also explore the possibility of incorporating
appropriate validation controls to regulate the concessions being claimed.
4.7.3.3 Short discharge of liability on works contract services provided to
Government Authority/ Entity
4.7.3.4 Short discharge of liability by builders/developers under RCM
Recommendation No.3
The Department may institute a mechanism for reviewing (by selecting for
scrutiny or internal audit etc.) cases where taxpayers executing works
contracts or construction services receive services from Governments or procure inputs and input services from unregistered suppliers to ensure
proper discharge of tax under RCM by such taxpayers.
4.7.3.5 Irregularity observed in Residential Real Estate/Real Estate Projects
4.7.3.6 Irregular availing of ITC on ongoing/completed projects
4.7.3.7 GST applicability on unaccounted ‘on-money’ income, discovered
by Income tax Department from the builder/developer
Recommendation No.4
The Department needs to ensure effective co-ordination between CBDT and
CBIC and leverage the information of unaccounted income available with
the Income Tax authorities to determine corresponding GST liability of
taxpayers providing works contract and construction services.
4.7.3.8 Short discharge of tax liability in execution of metro projects


4.7.4 Other compliance issues
4.7.4.1 Registration – Not declaring new SAC Code in Registration Certificate
4.7.4.2 Registration - Not/Incorrectly declaring additional place of business
4.7.4.3 Return filing – Not paying/short payment of interest, late fee and
4.7.4.4 Return filing - mismatches in availing ITC and tax payments
Table 4.4: Mismatches in availment of ITC and discharge of tax payments
4.7.4.5 Exclusion of taxable supplies
4.7.4.6 Short discharge of tax due to misclassification of supplies/ incorrect
4.7.4.7 Undischarged liability due to not considering the time of supply
4.7.4.8 Not paying/Short payment of tax on royalty under RCM
4.7.4.9 Not paying /Short payment of tax on GTA and Other Charges under


4.7.5 Deficiencies in Range functions
4.7.5.1 Deficiencies in scrutiny
i. Not producing information: Nineteen Ranges71 did not provide the
ii. Not conducting scrutiny: Four72 Ranges did not conduct scrutiny as
iii. Short levy of tax and interest/penalty due to inadequate scrutiny:

4.7.5.2 Deficiencies in issuing notices
4.7.5.3 Deficiencies in follow up of red flagged cases
4.7.5.4 Deficiencies in monitoring non/late filers

4.7.6 Taxpayers’ audit by Department
Section 65 of the CGST Act, read with Rule 101 of the CGST Rules, the
Commissioner or an authorized officer may initiate an audit of any registered
person through a general or specific order.

From the taxpayers selected for internal audit under Section 65 of CGST Act,
compliance deficiencies were observed in 97 cases involving 53 taxpayers
having financial implication of ₹14.87 crore.

4.8
Impact on State Goods and Services Tax

The SSCA on works contract/construction services covered a sample of
735 taxpayers.

In 392 out
of 735 taxpayers (53.33 per cent), granular records, which the Department
had to obtain from the respective taxpayers were not forthcoming, posing a
significant limitation to the scope of verification and analysis.

The audit findings emanating from this SSCA on Works Contract and
Construction services comprised 1,334 compliance deficiencies involving an
amount of ₹401.42 crore. Out of these compliance deviations, the
Department accepted 903 deficiencies with revenue implication of
₹268.36 crore.

Out of the 1,334 deficiencies, 123 cases specifically related with the works
contract services, with a revenue implication of ₹190.98 crore, which were
caused due to incorrect availment of concessional rate of tax/exemptions on
works contracts relating to construction of road, bridges, railways and
earthwork, short discharge of liability on works contract services provided to
Government authority/entity, short discharge of liability by builder/
developer under RCM, irregularities in residential real estate/real estate
projects and irregular availing of ITC on ongoing/completed project, not
discharging GST on unaccounted ‘on-money’ income discovered by Income
Tax authorities short discharge of tax liability in execution of metro projects.
The general compliance deficiencies in filing GST returns, utilisation of ITC and
discharge of tax liability were seen in 1,057 cases, involving 522 taxpayers,
out of the 1,334 compliance deficiencies, which were mainly caused due to
not declaring service codes and additional places of business in GST
registration, mismatch in availment of ITC and short levy of tax and interest,
involving an amount of ₹188.98 crore.


4.10 Summary of recommendations
1. The Department may institute a mechanism for covering a larger sample
of cases in scrutiny or internal audit, where the concessions related to
works contract services are availed by sub-contractor/sub-sub-
contractors who are executing works of road, bridge and railways to
ensure proper discharge of tax by taxpayers.
The Department may also explore the possibility of incorporating
appropriate validation controls to regulate the concessions being
claimed.
2. The Department may institute a mechanism for covering a larger sample
of cases in scrutiny or internal audit, where concessional rate for
earthwork is claimed on works contract services executed by service
providers (sub-sub-contractors) other than sub-contractors to ensure
proper discharge of tax by taxpayers.
The Department may also explore the possibility of incorporating
appropriate validation controls to regulate the concessions being claimed.
3. The Department may institute a mechanism for reviewing (by selecting
for scrutiny or internal audit etc.) cases where taxpayers executing works
contracts or construction services receive services from Governments or
procure inputs and input services from unregistered suppliers to ensure
proper discharge of tax under RCM by such taxpayers.
113Report No. 20 of 2026 (Indirect Taxes – Goods and Services Tax)
4. The Department needs to ensure effective co-ordination between CBDT
and CBIC and leverage the information of unaccounted income available
with the Income Tax authorities to determine corresponding GST liability
of taxpayers providing works contract and construction services.
New Delhi
Dated: 27 July 2026
(SMITA GOPAL)
Principal Director (Indirect Taxes)

Countersigned
New Delhi
Dated: 29 July 2026
(K. SANJAY MURTHY)
Comptroller and Auditor General of India


