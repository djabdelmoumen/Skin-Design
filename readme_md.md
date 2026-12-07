# Skin-Design

Application développée pour la conception, la personnalisation et la gestion de skins et d'interfaces.

## 📋 À propos du projet

**Skin-Design** est une application permettant de structurer et d'organiser les ressources graphiques, les en-têtes (*headers*) et les inclusions nécessaires au rendu visuel du projet. Le projet a été récemment réorganisé pour offrir une architecture modulaire, claire et maintenable.

## 🚀 Prérequis

Avant de déployer ou d'exécuter le projet en local, assurez-vous de disposer des éléments suivants :

* Un environnement Linux (testé sur **Ubuntu**) ou compatible
* **Git** installé pour le contrôle de version
* Les dépendances et compilateurs nécessaires selon la stack de votre application (ex. C/C++, PHP, Node.js ou serveur web local)

## 🛠️ Installation et déploiement local

1. **Cloner le dépôt sur votre machine :**
   ```bash
   git clone https://github.com/djabdelmoumen/Skin-Design.git
   ```

2. **Accéder au répertoire du projet :**
   ```bash
   cd Skin-Design
   ```

3. **Configurer l'environnement :**
   * Vérifiez les chemins d'inclusion et les fichiers de configuration locaux selon l'arborescence de votre serveur.

## 🔄 Gestion des mises à jour avec Git

Un script d'automatisation (`comit.sh`) est disponible pour simplifier l'enregistrement et l'envoi des modifications vers GitHub.

### Utilisation du script de commit rapide
```bash
bash comit.sh
```
Le script effectue automatiquement les opérations suivantes :
1. Ajoute l'ensemble des fichiers ajoutés, modifiés ou supprimés (`git add -A`).
2. Crée un commit avec votre message personnalisé (ou un horodatage automatique par défaut).
3. Envoie les modifications sur la branche principale (`git push -u origin main`).

### Utilisation manuelle classique
```bash
git status
git add -A
git commit -m "Description de vos modifications"
git push
```

## 📁 Structure du projet

```text
Skin-Design/
├── Headers & Includes/    # Fichiers d'en-tête et ressources partagées
├── .gitignore             # Fichiers et dossiers ignorés par Git
├── comit.sh               # Script d'automatisation Git (add, commit, push)
└── README.md              # Documentation principale du projet
```

## 👤 Auteur

* **djabdelmoumen** — [Profil GitHub](https://github.com/djabdelmoumen)

## 📄 Licence

Ce projet est sous licence privée / propriétaire, sauf mention contraire.